/*
 * XREFs of ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18036A4D0
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18036A23C (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x180368474 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x18036AFA8 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x180454930 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationSwitchToInterrupt(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element **v2; // r9
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  CopyTileAnimationUtils *Descendent; // rax
  struct DirectUI::Element *v8; // rdx
  unsigned int v9; // ebx
  struct DirectUI::Element **v11; // [rsp+20h] [rbp-18h]

  v11 = a2 + 6;
  v2 = a2 + 5;
  if ( *((_BYTE *)this + 528) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, 0LL, 0LL, v2, v11);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, a2 + 3, a2 + 4, v2, v11);
    v5 = StrToID(L"eltRegularTile");
    a2[1] = DirectUI::Element::FindDescendent(this[19], v5);
  }
  v6 = StrToID(L"eltInterruptPane");
  Descendent = DirectUI::Element::FindDescendent(this[19], v6);
  a2[2] = Descendent;
  v9 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(Descendent, v8);
  COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
  return v9;
}
