/*
 * XREFs of ??$QueueTask@V_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@Z @ 0x18056C3E4
 * Callers:
 *     ??$_TryAcquireLockAndExecuteOrRunLater@V_lambda_2fe304584609c71555f1b7839da94f63_@@@CPrivacyUIController@@AEAAJAEBV_lambda_2fe304584609c71555f1b7839da94f63_@@@Z @ 0x18056C5EC (--$_TryAcquireLockAndExecuteOrRunLater@V_lambda_2fe304584609c71555f1b7839da94f63_@@@CPrivacyUICo.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@ComTaskPool@Internal@Windows@@V_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@ComTaskPool@Internal@Windows@@@12@$$QEAV_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@Z @ 0x18056C1B0 (--$Make@V-$CTaskWrapper@V_lambda_da2767d12b2ce56476e8651cd6e929e0_@@@ComTaskPool@Internal@Window.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_da2767d12b2ce56476e8651cd6e929e0_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4)
{
  char **v5; // rax
  char *v6; // rbx
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  char *v11; // [rsp+38h] [rbp-10h] BYREF

  v5 = (char **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_da2767d12b2ce56476e8651cd6e929e0_>,_lambda_da2767d12b2ce56476e8651cd6e929e0_>(
                  &v10,
                  a4);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v10;
  v11 = v6;
  if ( v10 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, (__int64)v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v8;
}
