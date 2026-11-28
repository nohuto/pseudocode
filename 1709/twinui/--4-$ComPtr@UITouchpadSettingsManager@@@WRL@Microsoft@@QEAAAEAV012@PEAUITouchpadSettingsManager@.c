/*
 * XREFs of ??4?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUITouchpadSettingsManager@@@Z @ 0x1800713EC
 * Callers:
 *     ?SetTouchpadSettingsManager@MultitaskingViewGestureHandler@@UEAAXPEAUITouchpadSettingsManager@@@Z @ 0x1800747E0 (-SetTouchpadSettingsManager@MultitaskingViewGestureHandler@@UEAAXPEAUITouchpadSettingsManager@@@.c)
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x180095AC8 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800713BC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<ITouchpadSettingsManager> *__fastcall Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::operator=(
        Microsoft::WRL::ComPtr<ITouchpadSettingsManager> *this,
        ITouchpadSettingsManager *other)
{
  Microsoft::WRL::ComPtr<ITouchpadGestureComponentSettingsManager> v5; // [rsp+30h] [rbp+8h] BYREF

  if ( this->ptr_ != other )
  {
    if ( other )
      other->AddRef(other);
    v5.ptr_ = (ITouchpadGestureComponentSettingsManager *)this->ptr_;
    this->ptr_ = other;
    Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(&v5);
  }
  return this;
}
