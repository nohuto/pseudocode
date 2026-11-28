/*
 * XREFs of ??$WrapWithTask@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@Z @ 0x18041A1BC
 * Callers:
 *     ??$QueueTaskWithDelay@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@$$QEAV_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@Z @ 0x18041A100 (--$QueueTaskWithDelay@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@Z @ 0x180419F4C (--$Make@V-$CTaskWrapper@V_lambda_e9bdf37206b3e145754a06ae51218f4d_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_e9bdf37206b3e145754a06ae51218f4d_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_e9bdf37206b3e145754a06ae51218f4d_>,_lambda_e9bdf37206b3e145754a06ae51218f4d_>(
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
