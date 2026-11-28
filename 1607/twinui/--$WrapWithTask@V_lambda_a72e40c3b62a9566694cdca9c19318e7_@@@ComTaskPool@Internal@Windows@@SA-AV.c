/*
 * XREFs of ??$WrapWithTask@V_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@Z @ 0x18040C57C
 * Callers:
 *     ??$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModalWindow@23@V_lambda_faea6b891c660376365fea88cb2b00b4_@@@ComTaskPool@Internal@Windows@@CAJW4TaskOptions@12@KPEAPEAUIProxyModalWindow@1ShellExperienceHelpers@@AEBV_lambda_faea6b891c660376365fea88cb2b00b4_@@@Z @ 0x18040CBC8 (--$_MakeAndInitializeOnSTAThread@VProxyModalWindow@Internal@ShellExperienceHelpers@@UIProxyModal.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@ComTaskPool@Internal@Windows@@V_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@Z @ 0x18040BE74 (--$Make@V-$CTaskWrapper@V_lambda_a72e40c3b62a9566694cdca9c19318e7_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_a72e40c3b62a9566694cdca9c19318e7_>(
        _QWORD *a1,
        __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a72e40c3b62a9566694cdca9c19318e7_>,_lambda_a72e40c3b62a9566694cdca9c19318e7_>(
         &v7,
         a2);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v7;
  *a1 = v4;
  if ( v5 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return a1;
}
