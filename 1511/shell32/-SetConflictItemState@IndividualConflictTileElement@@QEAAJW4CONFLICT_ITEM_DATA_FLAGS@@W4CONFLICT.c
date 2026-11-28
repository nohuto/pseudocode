/*
 * XREFs of ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180474D78
 * Callers:
 *     ??$ElementWalkChildren@V_lambda_8ecfe04d56932454fcf9adb7bb5798f1_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_8ecfe04d56932454fcf9adb7bb5798f1_@@@Z @ 0x180471080 (--$ElementWalkChildren@V_lambda_8ecfe04d56932454fcf9adb7bb5798f1_@@@@YAXPEAVElement@DirectUI@@AE.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x180474E54 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_.c)
 * Callees:
 *     WPP_SF_dD @ 0x18023A024 (WPP_SF_dD.c)
 */

__int64 __fastcall IndividualConflictTileElement::SetConflictItemState(__int64 a1, int a2, int a3)
{
  DirectUI::Element *v6; // rcx
  bool v7; // bp
  int v8; // esi
  DirectUI::Element *v9; // rbx

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x18u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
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
