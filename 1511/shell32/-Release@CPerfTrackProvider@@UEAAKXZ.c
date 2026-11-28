/*
 * XREFs of ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x18014D810
 * Callers:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18012E980 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ?Release@CPerfTrackProvider@@WFA@EAAKXZ @ 0x18017D630 (-Release@CPerfTrackProvider@@WFA@EAAKXZ.c)
 * Callees:
 *     ??_ECPerfTrackProvider@@EEAAPEAXI@Z @ 0x18014D720 (--_ECPerfTrackProvider@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CPerfTrackProvider::Release(CPerfTrackProvider *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 22);
  if ( !v1 && this )
    CPerfTrackProvider::`vector deleting destructor'(this, 1);
  return v1;
}
