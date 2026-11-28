/*
 * XREFs of ??$WrapWithTask@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_77375fd5b076156b42602113b9641f00_@@@Z @ 0x1800BD468
 * Callers:
 *     ??$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNotification@@EAAJPEAUIApplicationView@@@ZV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@Z @ 0x1800BCEE0 (--$_QueueNotification@UIApplicationView@@@CVirtualDesktopNotifications@@AEAAJP8IVirtualDesktopNo.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@V_lambda_77375fd5b076156b42602113b9641f00_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_77375fd5b076156b42602113b9641f00_@@@Z @ 0x1800BD4A4 (--$Make@V-$CTaskWrapper@V_lambda_77375fd5b076156b42602113b9641f00_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_77375fd5b076156b42602113b9641f00_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_77375fd5b076156b42602113b9641f00_>,_lambda_77375fd5b076156b42602113b9641f00_>(&v6);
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
