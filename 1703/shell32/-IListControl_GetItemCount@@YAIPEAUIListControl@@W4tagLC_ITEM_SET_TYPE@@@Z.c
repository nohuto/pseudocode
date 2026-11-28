/*
 * XREFs of ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800C54BC
 * Callers:
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x18003D5FC (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x18003D794 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x18003DAF0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x18003FD14 (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180040A38 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x180194FE0 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1801C1720 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?GetObjectCount@CDefView@@UEAAJPEAI@Z @ 0x1801C1DB0 (-GetObjectCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelectedCount@CDefView@@UEAAJPEAI@Z @ 0x1801C2430 (-GetSelectedCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1801C2570 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1801C3DC0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1801CDE54 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x1801CE3D0 (-_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x1801CFEC4 (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 * Callees:
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x1800C6DE0 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IListControl_GetItemCount(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(__int64, __int64, unsigned int *); // rax
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( a1 )
  {
    v2 = *(void (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)a1 + 232LL);
    if ( (char *)v2 == (char *)CListViewHost::GetItemCount )
      CListViewHost::GetItemCount(a1, a2, &v4);
    else
      v2(a1, a2, &v4);
  }
  return v4;
}
