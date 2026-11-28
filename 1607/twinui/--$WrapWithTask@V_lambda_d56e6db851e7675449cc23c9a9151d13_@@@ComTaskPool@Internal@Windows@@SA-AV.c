/*
 * XREFs of ??$WrapWithTask@V_lambda_d56e6db851e7675449cc23c9a9151d13_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_d56e6db851e7675449cc23c9a9151d13_@@@Z @ 0x18012EE14
 * Callers:
 *     ??$_AddTaskToQueue@V_lambda_fabf64ac57126d8e8520fba41ac70454_@@@CFrameApplicationPresentation@@AEAAJV_lambda_fabf64ac57126d8e8520fba41ac70454_@@@Z @ 0x1800BAAA4 (--$_AddTaskToQueue@V_lambda_fabf64ac57126d8e8520fba41ac70454_@@@CFrameApplicationPresentation@@A.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_d56e6db851e7675449cc23c9a9151d13_@@@ComTaskPool@Internal@Windows@@V_lambda_d56e6db851e7675449cc23c9a9151d13_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_d56e6db851e7675449cc23c9a9151d13_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_d56e6db851e7675449cc23c9a9151d13_@@@Z @ 0x18012EE50 (--$Make@V-$CTaskWrapper@V_lambda_d56e6db851e7675449cc23c9a9151d13_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_d56e6db851e7675449cc23c9a9151d13_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d56e6db851e7675449cc23c9a9151d13_>,_lambda_d56e6db851e7675449cc23c9a9151d13_>(&v6);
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
