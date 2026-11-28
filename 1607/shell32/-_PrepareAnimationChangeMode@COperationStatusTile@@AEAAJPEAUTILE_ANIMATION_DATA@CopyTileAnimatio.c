/*
 * XREFs of ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x18034BAB8
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x18034BB7C (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x180165660 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 *     ?_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x18034A678 (-_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x18045F9BC (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationChangeMode(
        DirectUI::Element **this,
        struct DirectUI::Element **a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  const wchar_t *v6; // rcx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // ax
  CopyTileAnimationUtils *v9; // rax
  struct DirectUI::Element *v10; // rdx
  int v11; // ebx

  COperationStatusTile::_InitializeProgressAnimationElements(this, a2 + 3, a2 + 4, a2 + 5, a2 + 6);
  if ( *((_BYTE *)this + 160) )
  {
    v4 = StrToID(L"eltProgressBarContainer");
    Descendent = DirectUI::Element::FindDescendent(this[19], v4);
    v6 = L"eltDetails";
  }
  else
  {
    v7 = StrToID(L"eltDetails");
    Descendent = DirectUI::Element::FindDescendent(this[19], v7);
    v6 = L"eltProgressBarContainer";
  }
  a2[1] = Descendent;
  v8 = StrToID(v6);
  v9 = DirectUI::Element::FindDescendent(this[19], v8);
  a2[2] = v9;
  v11 = CopyTileAnimationUtils::PrepareAnimationDestinationElement(v9, v10);
  if ( v11 >= 0 )
    COperationStatusTile::_RefreshRateChartIfNeeded((COperationStatusTile *)this);
  return (unsigned int)v11;
}
