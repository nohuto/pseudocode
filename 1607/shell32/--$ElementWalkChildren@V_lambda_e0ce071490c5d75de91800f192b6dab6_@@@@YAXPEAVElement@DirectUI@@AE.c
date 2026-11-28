/*
 * XREFs of ??$ElementWalkChildren@V_lambda_e0ce071490c5d75de91800f192b6dab6_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_e0ce071490c5d75de91800f192b6dab6_@@@Z @ 0x18046E97C
 * Callers:
 *     ?_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z @ 0x180475A0C (-_OnGlobalCheckboxClicked@IndividualConflictsDialogHWNDElement@@AEAAJPEAVCheckboxElement@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18007D404 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x18046EE20 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x1804725B8 (-SetConflictItemState@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT.c)
 */

void __fastcall ElementWalkChildren<_lambda_e0ce071490c5d75de91800f192b6dab6_>(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // ebp
  __int64 Children; // rsi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // edi
  __int64 v8; // rax
  DirectUI::Value *v9; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  v9 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v9);
  if ( Children )
  {
    while ( v3 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v5 = *(_QWORD *)(Children + 8);
      else
        v5 = Children + 8;
      v6 = a2[1];
      v7 = *a2;
      v8 = element_cast<IndividualConflictTileElement>(*(_QWORD *)(v5 + 8LL * v3));
      IndividualConflictTileElement::SetConflictItemState(v8, v7, v6);
      ++v3;
    }
  }
  CValuePtr::Release(&v9);
}
