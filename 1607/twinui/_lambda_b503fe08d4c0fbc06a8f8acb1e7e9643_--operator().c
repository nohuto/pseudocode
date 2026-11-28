/*
 * XREFs of _lambda_b503fe08d4c0fbc06a8f8acb1e7e9643_::operator() @ 0x180273DAC
 * Callers:
 *     ?_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ @ 0x180094C40 (-_ThreadProc@CThread@ComTaskPool@Internal@Windows@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int __fastcall lambda_b503fe08d4c0fbc06a8f8acb1e7e9643_::operator()(_QWORD *a1, __int64 a2)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0LL;
  if ( *a1 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v5);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, *a1, &v5);
  }
  else if ( a1[1] )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v5);
    (*(void (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, a1[1], &v5);
  }
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 136LL))(a2, v5);
  return Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v5);
}
