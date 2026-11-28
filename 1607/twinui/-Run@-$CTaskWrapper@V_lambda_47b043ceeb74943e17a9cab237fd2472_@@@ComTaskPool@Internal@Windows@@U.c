/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_47b043ceeb74943e17a9cab237fd2472_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1802911B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_47b043ceeb74943e17a9cab237fd2472_>::Run(
        __int64 a1)
{
  __int64 v2; // rdi
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v4);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v2 + 56LL))(v2, *(_QWORD *)(a1 + 24), &v4) >= 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 144LL))(v2, v4);
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v4);
}
