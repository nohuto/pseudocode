/*
 * XREFs of ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18034BCF0
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18034BB7C (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x180165660 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x180196ED4 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x18034A750 (-_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x18045F9BC (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationSwitchFromInterrupt(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element **v2; // r9
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  CopyTileAnimationUtils *Descendent; // rax
  struct DirectUI::Element *v8; // rdx
  int v9; // ebx
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  struct DirectUI::Element *v13; // rax
  CopyTileAnimationUtils *v14; // rcx
  DirectUI::Element *v15; // rsi
  struct DirectUI::Element *v16; // r8
  CopyTileAnimationUtils *v17; // rcx
  struct DirectUI::Element *v18; // r8
  struct DirectUI::Element **v20; // [rsp+20h] [rbp-18h]

  v20 = a2 + 6;
  v2 = a2 + 5;
  if ( *((_BYTE *)this + 528) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, 0LL, 0LL, v2, v20);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, a2 + 3, a2 + 4, v2, v20);
    v5 = StrToID(L"eltInterruptPane");
    a2[1] = DirectUI::Element::FindDescendent(this[19], v5);
  }
  v6 = StrToID(L"eltRegularTile");
  Descendent = DirectUI::Element::FindDescendent(this[19], v6);
  a2[2] = Descendent;
  v9 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(Descendent, v8);
  if ( v9 >= 0 )
  {
    v10 = StrToID(L"eltDetails");
    v11 = DirectUI::Element::FindDescendent(this[19], v10);
    v12 = StrToID(L"eltProgressBarContainer");
    v13 = DirectUI::Element::FindDescendent(this[19], v12);
    LOBYTE(v14) = *((_BYTE *)this + 160);
    v15 = v13;
    v9 = CopyTileAnimationUtils::ShowAnimationElement(v14, v11, v16);
    if ( v9 >= 0 )
    {
      LOBYTE(v17) = *((_BYTE *)this + 160) == 0;
      v9 = CopyTileAnimationUtils::ShowAnimationElement(v17, v15, v18);
      if ( v9 >= 0 )
        COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
    }
  }
  return (unsigned int)v9;
}
