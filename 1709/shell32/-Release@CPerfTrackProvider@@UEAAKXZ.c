/*
 * XREFs of ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1800F9AD0
 * Callers:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180060D8C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DABB0 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?Release@CPerfTrackProvider@@WFA@EAAKXZ @ 0x180115470 (-Release@CPerfTrackProvider@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x1800F9A10 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPerfTrackProvider::Release(CPerfTrackProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CPerfTrackProvider::`vector deleting destructor'(this, 1);
  return v1;
}
