/*
 * XREFs of ??$WrapWithTask@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@Z @ 0x18016CD54
 * Callers:
 *     ??$_AddTaskToQueue@V_lambda_a5c2f9757d42becb7fc0bd2f77561c51_@@@CFrameApplicationPresentation@@AEAAJV_lambda_a5c2f9757d42becb7fc0bd2f77561c51_@@@Z @ 0x1800BB080 (--$_AddTaskToQueue@V_lambda_a5c2f9757d42becb7fc0bd2f77561c51_@@@CFrameApplicationPresentation@@A.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@Z @ 0x18016CD90 (--$Make@V-$CTaskWrapper@V_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_>,_lambda_1b74bf1e6815a2b733d7ab6a2648e9bf_>(&v6);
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
