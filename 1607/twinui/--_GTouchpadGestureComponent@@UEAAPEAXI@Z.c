/*
 * XREFs of ??_GTouchpadGestureComponent@@UEAAPEAXI@Z @ 0x18053DBAC
 * Callers:
 *     ??_ETouchpadGestureComponent@@WBA@EAAPEAXI@Z @ 0x1801ECCB0 (--_ETouchpadGestureComponent@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1801331F0 (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180134700 (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18013586C (-InternalRelease@-$ComPtr@UITouchpadGestureInputProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x1802793CC (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

TouchpadGestureComponent *__fastcall TouchpadGestureComponent::`scalar deleting destructor'(
        TouchpadGestureComponent *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<ITouchpadGestureInputProvider>::InternalRelease((__int64 *)this + 10);
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 17) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((TouchpadGestureComponent *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)this + 1);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
