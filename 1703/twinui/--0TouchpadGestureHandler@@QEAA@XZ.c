/*
 * XREFs of ??0TouchpadGestureHandler@@QEAA@XZ @ 0x180098CA4
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x180098AFC (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TouchpadGestureHandler::TouchpadGestureHandler(TouchpadGestureHandler *this)
{
  this->refcount_ = 1;
  this->__vftable = (TouchpadGestureHandler_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadGestureHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->m_lastBadVelocityTime = 0LL;
  this->__vftable = (TouchpadGestureHandler_vtbl *)TouchpadGestureHandler::`vftable';
  *(_QWORD *)&this->m_lastGoodVelocity.velocityX = 0LL;
  *(_QWORD *)&this->m_lastGoodVelocity.velocityExpansion = 0LL;
  this->m_gestureType = GESTURE_TYPE_NONE;
  this->m_gestureDirection = GESTURE_DIRECTION_NONE;
  this->m_swipeThresholdOverride = -1;
  this->m_SettingsManager.ptr_ = 0LL;
}
