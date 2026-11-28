/*
 * XREFs of ??$WrapWithTask@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@Z @ 0x1800ED044
 * Callers:
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@@Z @ 0x1800F09B0 (-HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PE.c)
 *     ??$QueueViewManagementTask@V_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@CIAMGlobals@@QEAAJV_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@Z @ 0x1802736B0 (--$QueueViewManagementTask@V_lambda_2dd20bac4e5d2f5df658143d4108a795_@@@CIAMGlobals@@QEAAJV_lamb.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@Z @ 0x1800ECF78 (--$Make@V-$CTaskWrapper@V_lambda_7a26999a8ff8ee75627551ee74790a9c_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_7a26999a8ff8ee75627551ee74790a9c_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7a26999a8ff8ee75627551ee74790a9c_>,_lambda_7a26999a8ff8ee75627551ee74790a9c_>(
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
