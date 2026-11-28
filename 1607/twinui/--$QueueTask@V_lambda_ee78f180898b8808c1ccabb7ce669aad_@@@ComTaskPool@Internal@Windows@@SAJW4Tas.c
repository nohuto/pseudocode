/*
 * XREFs of ??$QueueTask@V_lambda_ee78f180898b8808c1ccabb7ce669aad_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_ee78f180898b8808c1ccabb7ce669aad_@@@Z @ 0x1801038F0
 * Callers:
 *     ?_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180103C64 (-_NotifyPolicyChange@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??$?0V_lambda_ee78f180898b8808c1ccabb7ce669aad_@@@?$CTaskWrapper@V_lambda_ee78f180898b8808c1ccabb7ce669aad_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_ee78f180898b8808c1ccabb7ce669aad_@@@Z @ 0x180103868 (--$-0V_lambda_ee78f180898b8808c1ccabb7ce669aad_@@@-$CTaskWrapper@V_lambda_ee78f180898b8808c1ccab.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_ee78f180898b8808c1ccabb7ce669aad_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v4; // rbx
  void *v7; // rax
  unsigned __int32 v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_ee78f180898b8808c1ccabb7ce669aad_>::CTaskWrapper<_lambda_ee78f180898b8808c1ccabb7ce669aad_>(
           (__int64)v7,
           a4);
  v10[0] = v4;
  v8 = Windows::Internal::ComTaskPool::RunTask(0, 2u, a3, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10);
  return v8;
}
