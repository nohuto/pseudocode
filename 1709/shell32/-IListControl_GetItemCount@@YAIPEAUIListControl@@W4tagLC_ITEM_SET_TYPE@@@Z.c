/*
 * XREFs of ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x18008A190
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x1800511E0 (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180051ED8 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800569D4 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180056B44 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x180056E70 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801C1BC0 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?GetObjectCount@CDefView@@UEAAJPEAI@Z @ 0x1801C2250 (-GetObjectCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelectedCount@CDefView@@UEAAJPEAI@Z @ 0x1801C2800 (-GetSelectedCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1801C2940 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1801C40B0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x1801C4830 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1801CF1D8 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x1801CF754 (-_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x1801D12E0 (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 * Callees:
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x1800599E0 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IListControl_GetItemCount(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, int, unsigned int *); // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( a1 )
  {
    v2 = *(__int64 (__fastcall **)(__int64, int, unsigned int *))(*(_QWORD *)a1 + 232LL);
    if ( v2 == CListViewHost::GetItemCount )
      CListViewHost::GetItemCount(a1, a2, &v4);
    else
      v2(a1, a2, &v4);
  }
  return v4;
}
