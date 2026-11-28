/*
 * XREFs of ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x18036D30C
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180362330 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x18036AFA8 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180454B74 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_ShowDetails(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  unsigned __int8 Descendent; // al
  CopyTileAnimationUtils *v4; // rcx
  struct DirectUI::Element *v5; // r8
  int v6; // ebx
  unsigned __int16 v7; // ax
  unsigned __int8 v8; // al
  struct DirectUI::Element *v9; // r8

  v2 = StrToID(L"eltDetails");
  Descendent = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v2);
  LOBYTE(v4) = 1;
  v6 = CopyTileAnimationUtils::ShowAnimationElement(v4, Descendent, v5);
  if ( v6 >= 0 )
  {
    v7 = StrToID(L"eltProgressBarContainer");
    v8 = (unsigned __int8)DirectUI::Element::FindDescendent(this[19], v7);
    v6 = CopyTileAnimationUtils::ShowAnimationElement(0LL, v8, v9);
    if ( v6 >= 0 )
      COperationStatusTile::_RefreshRateChartIfNeeded((HWND **)this);
  }
  return (unsigned int)v6;
}
