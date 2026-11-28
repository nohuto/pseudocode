/*
 * XREFs of ??4?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUITouchpadSettingsManager@@@Z @ 0x180077D2C
 * Callers:
 *     ?SetTouchpadSettingsManager@MultitaskingViewGestureHandler@@UEAAXPEAUITouchpadSettingsManager@@@Z @ 0x18007E390 (-SetTouchpadSettingsManager@MultitaskingViewGestureHandler@@UEAAXPEAUITouchpadSettingsManager@@@.c)
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YAJPEAPEAUITouchpadGestureHandler@@AEAPEAUITouchpadSettingsManager@@@Z @ 0x180098AFC (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AEAPEAUITouchpadSettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077CFC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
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
