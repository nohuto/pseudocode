/*
 * XREFs of ??$WrapWithTask@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Z @ 0x18003987C
 * Callers:
 *     ??$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIVirtualDesktop@@0@ZV?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@2@Z @ 0x1800396EC (--$_QueueNotification@UIVirtualDesktop@@U1@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktop.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_4bd34def60fc0d95429f025c90b410ea_@@@Z @ 0x1800398B8 (--$Make@V-$CTaskWrapper@V_lambda_4bd34def60fc0d95429f025c90b410ea_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_4bd34def60fc0d95429f025c90b410ea_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4bd34def60fc0d95429f025c90b410ea_>,_lambda_4bd34def60fc0d95429f025c90b410ea_>(&v6);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v6;
  *a1 = v3;
  if ( v4 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
