/*
 * XREFs of ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x180368C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x1803682F8 (--1CPerfTrackCallbackBase@@MEAA@XZ.c)
 */

CTouchViewPerfTrackCallback *__fastcall CTouchViewPerfTrackCallback::`vector deleting destructor'(
        CTouchViewPerfTrackCallback *this,
        char a2)
{
  CPerfTrackCallbackBase::~CPerfTrackCallbackBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
