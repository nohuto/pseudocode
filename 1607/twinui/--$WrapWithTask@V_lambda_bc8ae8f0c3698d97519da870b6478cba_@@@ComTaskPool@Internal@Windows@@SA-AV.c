/*
 * XREFs of ??$WrapWithTask@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@Z @ 0x18051AEB0
 * Callers:
 *     ??$QueueTask@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@Z @ 0x18051AD10 (--$QueueTask@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@Z @ 0x18051AAD0 (--$Make@V-$CTaskWrapper@V_lambda_bc8ae8f0c3698d97519da870b6478cba_@@@ComTaskPool@Internal@Window.c)
 */

_QWORD *__fastcall Windows::Internal::ComTaskPool::WrapWithTask<_lambda_bc8ae8f0c3698d97519da870b6478cba_>(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_bc8ae8f0c3698d97519da870b6478cba_>,_lambda_bc8ae8f0c3698d97519da870b6478cba_>(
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
