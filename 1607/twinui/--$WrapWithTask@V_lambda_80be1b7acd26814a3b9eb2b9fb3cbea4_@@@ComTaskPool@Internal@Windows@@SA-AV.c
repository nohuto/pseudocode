/*
 * XREFs of ??$WrapWithTask@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@Z @ 0x1805498C8
 * Callers:
 *     ?_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ @ 0x18011EA60 (-_ReconcileSessionIdleTaskCompletion@ViewWrapperBase@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@ComTaskPool@Internal@Windows@@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@Z @ 0x1805496B0 (--$Make@V-$CTaskWrapper@V_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_>,_lambda_80be1b7acd26814a3b9eb2b9fb3cbea4_>(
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
