/*
 * XREFs of ??$WrapWithTask@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@Z @ 0x180186DA4
 * Callers:
 *     ??$_AddTaskToQueue@V_lambda_2b1d75fb0a2dc79e66aea181b8e1d527_@@@CFrameApplicationPresentation@@AEAAJV_lambda_2b1d75fb0a2dc79e66aea181b8e1d527_@@@Z @ 0x1800BA9F0 (--$_AddTaskToQueue@V_lambda_2b1d75fb0a2dc79e66aea181b8e1d527_@@@CFrameApplicationPresentation@@A.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@ComTaskPool@Internal@Windows@@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@Z @ 0x180186DE0 (--$Make@V-$CTaskWrapper@V_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_>,_lambda_e13496de1ecf6b3a5ed20dc15c8eb32b_>(&v6);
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
