/*
 * XREFs of ?OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18042FF20
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x180430250 (-OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18042FB54 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18042FC0C (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 */

__int64 __fastcall CItemTile::OnClick(CItemTile *this, struct ISyncMgrConflictResolutionItems **a2)
{
  int v2; // eax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 49);
  if ( v2 == -1 )
    return CItemTile::CreateResolutionItemsItf(*((struct ISyncMgrConflictItems **)this + 25), a2);
  v4 = 0LL;
  DWORD2(v4) = v2;
  return CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
           1u,
           (__int64)&v4,
           (__int64 *)a2);
}
