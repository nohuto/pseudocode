/*
 * XREFs of ?IListControl_GetItemCount@@YAIPEAUIListControl@@W4tagLC_ITEM_SET_TYPE@@@Z @ 0x1800D877C
 * Callers:
 *     ?_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ @ 0x180081FCC (-_OnDelayedSQMViewStateChange@CDefView@@AEAAJXZ.c)
 *     ?_FireTrackEvent@CDefView@@AEAAXHH@Z @ 0x180082E54 (-_FireTrackEvent@CDefView@@AEAAXHH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180088268 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x180088620 (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?OnPaintDone@CDefView@@UEAAJXZ @ 0x1800888C0 (-OnPaintDone@CDefView@@UEAAJXZ.c)
 *     ?IsMoveInSameFolder@CDefView@@UEAAJXZ @ 0x18021A240 (-IsMoveInSameFolder@CDefView@@UEAAJXZ.c)
 *     ?GetInsertMark@CDefView@@UEAAJPEAH@Z @ 0x1802AAE70 (-GetInsertMark@CDefView@@UEAAJPEAH@Z.c)
 *     ?GetObjectCount@CDefView@@UEAAJPEAI@Z @ 0x1802AB380 (-GetObjectCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelectedCount@CDefView@@UEAAJPEAI@Z @ 0x1802AB4F0 (-GetSelectedCount@CDefView@@UEAAJPEAI@Z.c)
 *     ?GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z @ 0x1802AB690 (-GetSelection@CDefView@@UEAAJHPEAPEAUIShellItemArray@@@Z.c)
 *     ?IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z @ 0x1802AC7E0 (-IsBkDropTarget@CDefView@@UEAAJPEAUIDropTarget@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1802B5538 (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 *     ?_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z @ 0x1802B5B3C (-_FireTryHarderScopeSQM@CDefView@@AEAAXPEAUITryHarderItem@@@Z.c)
 *     ?_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z @ 0x1802B7414 (-_GetSelectedItemsArray@CDefView@@AEAAHPEAPEAHPEAH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z @ 0x1800E8F50 (-GetItemCount@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@PEAI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IListControl_GetItemCount(__int64 a1, __int64 a2)
{
  void (__fastcall *v2)(__int64, _QWORD, unsigned int *); // rdi
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  if ( a1 )
  {
    v2 = *(void (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 232LL);
    if ( (char *)v2 == (char *)CListViewHost::GetItemCount )
      CListViewHost::GetItemCount(a1, a2, &v4);
    else
      v2(a1, (unsigned int)a2, &v4);
  }
  return v4;
}
