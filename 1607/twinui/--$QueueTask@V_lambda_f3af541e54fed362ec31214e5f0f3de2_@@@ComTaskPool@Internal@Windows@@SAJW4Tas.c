/*
 * XREFs of ??$QueueTask@V_lambda_f3af541e54fed362ec31214e5f0f3de2_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_f3af541e54fed362ec31214e5f0f3de2_@@@Z @ 0x1805064A8
 * Callers:
 *     ?FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180506654 (-FireApplicationViewChangeNotification@ApplicationViewFilteredCollection@@AEAAJPEAUIApplicationV.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18007F670 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18017A974 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_f3af541e54fed362ec31214e5f0f3de2_@@@?$CTaskWrapper@V_lambda_f3af541e54fed362ec31214e5f0f3de2_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_f3af541e54fed362ec31214e5f0f3de2_@@@Z @ 0x180506424 (--$-0V_lambda_f3af541e54fed362ec31214e5f0f3de2_@@@-$CTaskWrapper@V_lambda_f3af541e54fed362ec3121.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_f3af541e54fed362ec31214e5f0f3de2_>(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  char *v4; // rbx
  void *v7; // rax
  unsigned __int32 v8; // ebx
  char *v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v4 = (char *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_f3af541e54fed362ec31214e5f0f3de2_>::CTaskWrapper<_lambda_f3af541e54fed362ec31214e5f0f3de2_>(
                   (__int64)v7,
                   a4);
  v10 = v4;
  v8 = Windows::Internal::ComTaskPool::RunTask(0, 2u, a3, 0, (__int64)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
