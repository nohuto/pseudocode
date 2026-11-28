/*
 * XREFs of ??$WrapWithTask@V_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@Z @ 0x18017FB38
 * Callers:
 *     ??$QueueViewManagementTask@V_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_@@@CIAMGlobals@@QEAAJV_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_@@@Z @ 0x1800F42A8 (--$QueueViewManagementTask@V_lambda_9f71eda36ca10b7a9df05b3a31bdd31f_@@@CIAMGlobals@@QEAAJV_lamb.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@ComTaskPool@Internal@Windows@@V_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@Z @ 0x18017FB74 (--$Make@V-$CTaskWrapper@V_lambda_a9ee8af99aca72ecf026a7a37da514a5_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_a9ee8af99aca72ecf026a7a37da514a5_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_a9ee8af99aca72ecf026a7a37da514a5_>,_lambda_a9ee8af99aca72ecf026a7a37da514a5_>(&v6);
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
