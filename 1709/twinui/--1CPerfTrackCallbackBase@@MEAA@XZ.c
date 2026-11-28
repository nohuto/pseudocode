/*
 * XREFs of ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x1803682F8
 * Callers:
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x180368C00 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x180163540 (DllRelease.c)
 */

void __fastcall CPerfTrackCallbackBase::~CPerfTrackCallbackBase(CPerfTrackCallbackBase *this)
{
  this->__vftable = (CPerfTrackCallbackBase_vtbl *)CPerfTrackCallbackBase::`vftable';
  DllRelease();
  this->refcount_ = -1073741823;
}
