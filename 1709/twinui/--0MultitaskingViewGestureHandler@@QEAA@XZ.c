/*
 * XREFs of ??0MultitaskingViewGestureHandler@@QEAA@XZ @ 0x180074600
 * Callers:
 *     ??$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewGestureHandler@@AEAPEAUIMultitaskingViewTaskScheduler@@AEAPEAUIMultitaskingViewVisibilityService@@@Z @ 0x18006DF14 (--$MakeAndInitialize@VMultitaskingViewGestureHandler@@V1@AEAPEAUIMultitaskingViewTaskScheduler@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIMultitaskingViewGestureHandler@@UITouchpadGesture@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B7184 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIMultitaskingViewGestureHandler@@UITo.c)
 */

void __fastcall MultitaskingViewGestureHandler::MultitaskingViewGestureHandler(MultitaskingViewGestureHandler *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewGestureHandler,ITouchpadGesture>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewGestureHandler,ITouchpadGesture>(this);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMultitaskingViewGestureHandler,ITouchpadGesture>::IMultitaskingViewGestureHandler::IUnknown::__vftable = (MultitaskingViewGestureHandler_vtbl *)MultitaskingViewGestureHandler::`vftable'{for `IMultitaskingViewGestureHandler'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IMultitaskingViewGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMultitaskingViewGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IMultitaskingViewGestureHandler,ITouchpadGesture>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::ITouchpadGesture::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>_vtbl *)MultitaskingViewGestureHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>'};
  this->m_mtvTaskScheduler.ptr_ = 0LL;
  this->m_monitorManager.ptr_ = 0LL;
  this->m_viewCollection.ptr_ = 0LL;
  this->m_mtvVisibilityService.ptr_ = 0LL;
  this->m_gestureStateInternal.ptr_ = 0LL;
  this->m_touchpadSettingsManager.ptr_ = 0LL;
  this->m_deltaSinceLastProcessedInput = 0LL;
  this->m_touchpadSizeHimetric.cx = 7500;
  this->m_touchpadSizeHimetric.cy = 5000;
  this->m_verticalGestureThresholdPercentage = 0.02;
  this->m_horizontalGestureThresholdPercentage = 0.02;
  this->startGestureDefaultTimer = 300000LL;
  this->m_startGestureTimeout = 300000LL;
  *(_QWORD *)&this->m_lastGesture = 0LL;
  this->m_gestureContext.direction = GESTURE_DIRECTION_NONE;
  this->m_startGestureTime = 0LL;
}
