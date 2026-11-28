/*
 * XREFs of ??_ETouchpadGestureHandler@@UEAAPEAXI@Z @ 0x18053DF60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180134700 (-InternalRelease@-$ComPtr@UITouchpadSettingsManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

TouchpadGestureHandler *__fastcall TouchpadGestureHandler::`vector deleting destructor'(
        TouchpadGestureHandler *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ITouchpadSettingsManager>::InternalRelease((__int64 *)this + 6);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
