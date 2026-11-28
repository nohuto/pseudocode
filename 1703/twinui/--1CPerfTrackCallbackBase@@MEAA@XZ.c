/*
 * XREFs of ??1CPerfTrackCallbackBase@@MEAA@XZ @ 0x18039DE7C
 * Callers:
 *     ??_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z @ 0x18039E7A0 (--_ECTouchViewPerfTrackCallback@@UEAAPEAXI@Z.c)
 * Callees:
 *     DllRelease @ 0x18018C35C (DllRelease.c)
 */

void __fastcall CPerfTrackCallbackBase::~CPerfTrackCallbackBase(CPerfTrackCallbackBase *this)
{
  this->__vftable = (CPerfTrackCallbackBase_vtbl *)CPerfTrackCallbackBase::`vftable';
  DllRelease();
  this->refcount_ = -1073741823;
}
