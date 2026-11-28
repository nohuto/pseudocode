/*
 * XREFs of ??_ETouchpadGestureInputProvider@@UEAAPEAXI@Z @ 0x18053E770
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ @ 0x1801331F0 (-InternalRelease@-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IEAAKXZ.c)
 */

TouchpadGestureInputProvider *__fastcall TouchpadGestureInputProvider::`vector deleting destructor'(
        TouchpadGestureInputProvider *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease((__int64 *)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
