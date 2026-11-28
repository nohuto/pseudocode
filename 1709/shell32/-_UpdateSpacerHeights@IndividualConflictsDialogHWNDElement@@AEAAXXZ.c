/*
 * XREFs of ?_UpdateSpacerHeights@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1803ECE10
 * Callers:
 *     ?_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ @ 0x1803E9ED8 (-_DiscardKeyFocusTile@IndividualConflictsDialogHWNDElement@@AEAAXXZ.c)
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x1803EAFB0 (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 *     ?_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z @ 0x1803ECBE0 (-_UpdateRealizedTileRange@IndividualConflictsDialogHWNDElement@@AEAAJK@Z.c)
 * Callees:
 *     WPP_SF_DDsDDDD @ 0x1803ED4BC (WPP_SF_DDsDDDD.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_UpdateSpacerHeights(IndividualConflictsDialogHWNDElement *this)
{
  int v2; // edi
  int v3; // edi
  int v4; // eax
  int v5; // esi
  int v6; // r8d
  const char *v7; // rdx

  v2 = *((_DWORD *)this + 101);
  if ( *((_DWORD *)this + 105) == 1 )
    --v2;
  v3 = *((_DWORD *)this + 106) * v2;
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 41), v3);
  v4 = *((_DWORD *)this + 100);
  if ( *((_DWORD *)this + 105) )
    ++v4;
  v5 = *((_DWORD *)this + 106) * (*((_DWORD *)this + 98) - v4) - v3;
  DirectUI::Element::SetHeight(*((DirectUI::Element **)this + 45), v5);
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v7 = " - 1 for offscreen tile";
    if ( *((_DWORD *)this + 105) != 1 )
      v7 = &byte_18054E737;
    WPP_SF_DDsDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      (_DWORD)v7,
      v6,
      v3,
      *((_DWORD *)this + 101),
      (__int64)v7,
      *((_DWORD *)this + 106),
      v5,
      *((_DWORD *)this + 98),
      *((_DWORD *)this + 100));
  }
}
