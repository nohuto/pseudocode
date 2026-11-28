/*
 * XREFs of ??$WrapWithTask@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_cd5018f713367e2d1063c7188c1889b0_@@@Z @ 0x1800D4828
 * Callers:
 *     ??$QueueTaskWithDelay@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@KKPEAPEAUIUnknown@@$$QEAV_lambda_cd5018f713367e2d1063c7188c1889b0_@@@Z @ 0x1800D4784 (--$QueueTaskWithDelay@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_cd5018f713367e2d1063c7188c1889b0_@@@Z @ 0x1800D4450 (--$Make@V-$CTaskWrapper@V_lambda_cd5018f713367e2d1063c7188c1889b0_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_cd5018f713367e2d1063c7188c1889b0_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_cd5018f713367e2d1063c7188c1889b0_>,_lambda_cd5018f713367e2d1063c7188c1889b0_>(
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
