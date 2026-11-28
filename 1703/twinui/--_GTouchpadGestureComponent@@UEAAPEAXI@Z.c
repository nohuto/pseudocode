/*
 * XREFs of ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x1804798D4
 * Callers:
 *     ??_ETouchpadGestureComponent@@WBA@EAAPEAXI@Z @ 0x180138F10 (--_ETouchpadGestureComponent@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180077CFC (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180098438 (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x180098BAC (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18018CB6C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

TouchpadGestureComponent *__fastcall TouchpadGestureComponent::`scalar deleting destructor'(
        TouchpadGestureComponent *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease(&this->m_touchpadSettingsManager);
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease(&this->m_touchpadGestureInputProvider);
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(&this->m_gestureHandler);
  this->refcount_ = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
