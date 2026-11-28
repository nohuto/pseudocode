/*
 * XREFs of ??$BeginInvoke@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@YAJPEAUINotificationDispatcher@@AEBV_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@Z @ 0x1803CA69C
 * Callers:
 *     ?OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z @ 0x1803D0B10 (-OnItemChanging@CObservableItemSink@@UEAAJW4ITEM_CHANGED_TYPE@@PEAUIItem@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@QEAA@AEBV_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@Z @ 0x1803CC430 (--0-$CDispatchNotification@V_lambda_d4c891b48adaedb2e013d1db028ae6fd_@@@@QEAA@AEBV_lambda_d4c891.c)
 */

__int64 __fastcall BeginInvoke<_lambda_d4c891b48adaedb2e013d1db028ae6fd_>(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  LPVOID v5; // rax
  unsigned int v6; // esi

  v4 = 0LL;
  v5 = operator new((DirectUI *)0x28, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v4 = CDispatchNotification<_lambda_d4c891b48adaedb2e013d1db028ae6fd_>::CDispatchNotification<_lambda_d4c891b48adaedb2e013d1db028ae6fd_>(
               v5,
               a2)) != 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, v4);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
