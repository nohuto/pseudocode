/*
 * XREFs of ??$WrapWithTask@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Z @ 0x18018712C
 * Callers:
 *     ??$_AddTaskToQueue@V_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_@@@CFrameApplicationPresentation@@AEAAJV_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_@@@Z @ 0x1800BAE40 (--$_AddTaskToQueue@V_lambda_1ddcfea27a64c1cf8a22e2946f1c72bb_@@@CFrameApplicationPresentation@@A.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@Z @ 0x180187168 (--$Make@V-$CTaskWrapper@V_lambda_30d525971f4d08cd0badaed62f21cd4d_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_30d525971f4d08cd0badaed62f21cd4d_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_30d525971f4d08cd0badaed62f21cd4d_>,_lambda_30d525971f4d08cd0badaed62f21cd4d_>(&v6);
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
