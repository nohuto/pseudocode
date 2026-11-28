/*
 * XREFs of ??$WrapWithTask@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Z @ 0x18051AE64
 * Callers:
 *     ??$QueueTask@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Z @ 0x18051ACAC (--$QueueTask@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@Z @ 0x18051AA6C (--$Make@V-$CTaskWrapper@V_lambda_abe6c563be9f7426e2946c57f8c07dd4_@@@ComTaskPool@Internal@Window.c)
 */

__int64 *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_abe6c563be9f7426e2946c57f8c07dd4_>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_abe6c563be9f7426e2946c57f8c07dd4_>,_lambda_abe6c563be9f7426e2946c57f8c07dd4_>(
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
