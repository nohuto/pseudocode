/*
 * XREFs of ??$WrapWithTask@V_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@Z @ 0x1800CC1EC
 * Callers:
 *     ??$QueueViewManagementTask@V_lambda_319196609fc91a8a5111ea6790a28edd_@@@CIAMGlobals@@QEAAJV_lambda_319196609fc91a8a5111ea6790a28edd_@@@Z @ 0x1800F41C8 (--$QueueViewManagementTask@V_lambda_319196609fc91a8a5111ea6790a28edd_@@@CIAMGlobals@@QEAAJV_lamb.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@ComTaskPool@Internal@Windows@@V_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@Z @ 0x1800CC264 (--$Make@V-$CTaskWrapper@V_lambda_9cb18b263c1718fe66259f5b7bf08150_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_9cb18b263c1718fe66259f5b7bf08150_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9cb18b263c1718fe66259f5b7bf08150_>,_lambda_9cb18b263c1718fe66259f5b7bf08150_>(&v6);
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
