/*
 * XREFs of ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804725B8
 * Callers:
 *     ??$ElementWalkChildren@V_lambda_e0ce071490c5d75de91800f192b6dab6_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_e0ce071490c5d75de91800f192b6dab6_@@@Z @ 0x18046E97C (--$ElementWalkChildren@V_lambda_e0ce071490c5d75de91800f192b6dab6_@@@@YAXPEAVElement@DirectUI@@AE.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180472694 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1803B9FFC (WPP_SF_Dd_ea_1803B9FFC.c)
 */

__int64 __fastcall IndividualConflictTileElement::SetConflictItemState(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v6; // rcx
  bool v7; // bp
  int v8; // esi
  DirectUI::Element *v9; // rbx

  if ( WPP_GLOBAL_Control != (CDefView *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      (__int64)&WPP_fcc33b89ed2a3739ea185002ab2d0895_Traceguids,
      *(_DWORD *)(a1 + 288));
  if ( a2 == 1 )
    v6 = *(DirectUI::Element **)(a1 + 200);
  else
    v6 = *(DirectUI::Element **)(a1 + 208);
  v7 = a3 == 2;
  v8 = DirectUI::Element::SetSelected(v6, a3 == 2);
  if ( v8 >= 0 && *(_BYTE *)(a1 + 292) && v7 )
  {
    if ( a2 == 1 )
      v9 = *(DirectUI::Element **)(a1 + 208);
    else
      v9 = *(DirectUI::Element **)(a1 + 200);
    if ( DirectUI::Element::GetSelected(v9) )
      return (unsigned int)DirectUI::Element::SetSelected(v9, 0);
  }
  return (unsigned int)v8;
}
