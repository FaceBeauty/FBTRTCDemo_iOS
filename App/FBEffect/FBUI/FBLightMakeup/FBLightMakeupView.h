//
//  FBLightMakeupView.h
//  FaceBeautyDemo
//
//  Created by Kyle on 2026/1/28.
//

#import <UIKit/UIKit.h>
#import "FBUIConfig.h"
#import "FBSliderRelatedView.h"

NS_ASSUME_NONNULL_BEGIN

@interface FBLightMakeupView : UIView

// 滑动条相关View
@property (nonatomic, strong) FBSliderRelatedView *sliderRelatedView;
@property (nonatomic, assign) BOOL isThemeWhite;
@end

NS_ASSUME_NONNULL_END
