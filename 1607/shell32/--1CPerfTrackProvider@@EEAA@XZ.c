/*
 * XREFs of ??1CPerfTrackProvider@@EEAA@XZ @ 0x180139C88
 * Callers:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x180139C50 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18002AE58 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CPerfTrackProvider::~CPerfTrackProvider(CPerfTrackProvider *this)
{
  *(_QWORD *)this = &CPerfTrackProvider::`vftable'{for `CTrackEvents'};
  *((_QWORD *)this + 10) = &CPerfTrackProvider::`vftable'{for `IBrowserPerfTrackStats'};
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  CTrackEvents::~CTrackEvents(this);
}
