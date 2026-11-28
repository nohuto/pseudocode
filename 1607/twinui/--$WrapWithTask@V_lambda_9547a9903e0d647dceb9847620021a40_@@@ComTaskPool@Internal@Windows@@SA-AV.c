/*
 * XREFs of ??$WrapWithTask@V_lambda_9547a9903e0d647dceb9847620021a40_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_9547a9903e0d647dceb9847620021a40_@@@Z @ 0x180189254
 * Callers:
 *     ??$_AddTaskToQueue@V_lambda_c74e0b72836ee903ef781163810980c0_@@@CFrameApplicationPresentation@@AEAAJV_lambda_c74e0b72836ee903ef781163810980c0_@@@Z @ 0x1800BAC74 (--$_AddTaskToQueue@V_lambda_c74e0b72836ee903ef781163810980c0_@@@CFrameApplicationPresentation@@A.c)
 * Callees:
 *     ??$Make@V?$CTaskWrapper@V_lambda_9547a9903e0d647dceb9847620021a40_@@@ComTaskPool@Internal@Windows@@V_lambda_9547a9903e0d647dceb9847620021a40_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_9547a9903e0d647dceb9847620021a40_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_9547a9903e0d647dceb9847620021a40_@@@Z @ 0x180189290 (--$Make@V-$CTaskWrapper@V_lambda_9547a9903e0d647dceb9847620021a40_@@@ComTaskPool@Internal@Window.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_9547a9903e0d647dceb9847620021a40_>(_QWORD *a1)
{
  __int64 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (__int64 *)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_9547a9903e0d647dceb9847620021a40_>,_lambda_9547a9903e0d647dceb9847620021a40_>(&v6);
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
