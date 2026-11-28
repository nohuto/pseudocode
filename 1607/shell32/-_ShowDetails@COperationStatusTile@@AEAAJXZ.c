/*
 * XREFs of ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x18034CD9C
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x180164920 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x180165660 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180196ED4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_ShowDetails(DirectUI::Element **this)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  CopyTileAnimationUtils *v4; // rcx
  struct DirectUI::Element *v5; // r8
  int v6; // ebx
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  struct DirectUI::Element *v9; // r8

  v2 = StrToID(L"eltDetails");
  Descendent = DirectUI::Element::FindDescendent(this[19], v2);
  LOBYTE(v4) = 1;
  v6 = CopyTileAnimationUtils::ShowAnimationElement(v4, Descendent, v5);
  if ( v6 >= 0 )
  {
    v7 = StrToID(L"eltProgressBarContainer");
    v8 = DirectUI::Element::FindDescendent(this[19], v7);
    v6 = CopyTileAnimationUtils::ShowAnimationElement(0LL, v8, v9);
    if ( v6 >= 0 )
      COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
  }
  return (unsigned int)v6;
}
