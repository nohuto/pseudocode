/*
 * XREFs of ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1802AE620
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z @ 0x1802AE6F8 (-_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@.c)
 * Callees:
 *     ?_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z @ 0x1802AC470 (-_InitializeProgressAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1802AF470 (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z @ 0x1803D3CE8 (-PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z.c)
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
  if ( v11 >= 0 && *((_BYTE *)this + 160) )
    COperationStatusTileRateChart::_RefreshCore(this[22], *((_BYTE *)this[22] + 2021) != 0 ? 2 : 0);
  return (unsigned int)v11;
}
