/*
 * XREFs of ??$WrapWithTask@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@Z @ 0x1800BCC04
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAX$$QEA_N@Z @ 0x1800BCAD0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_50b3f89cea81ac99891e676c02ace6a0_@@$0A@@std@@V-.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Windows@@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@Z @ 0x1800BCC40 (--$Make@V-$CTaskWrapper@V_lambda_11f141fcc5ef1b67451ec476cbdbdb55_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_11f141fcc5ef1b67451ec476cbdbdb55_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_11f141fcc5ef1b67451ec476cbdbdb55_>,_lambda_11f141fcc5ef1b67451ec476cbdbdb55_>(&v6);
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
