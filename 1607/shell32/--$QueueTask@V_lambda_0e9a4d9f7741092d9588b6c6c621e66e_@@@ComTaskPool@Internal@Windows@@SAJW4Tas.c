/*
 * XREFs of ??$QueueTask@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@W4TaskOptions@12@K$$QEAV_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@Z @ 0x180085224
 * Callers:
 *     ?RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z @ 0x180037930 (-RankChangedForItem@TileDataLayerAppResolverReconciler@@UEAAJPEBG_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@?$CTaskWrapper@V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@Z @ 0x1800852E0 (--$-0V_lambda_0e9a4d9f7741092d9588b6c6c621e66e_@@@-$CTaskWrapper@V_lambda_0e9a4d9f7741092d9588b6.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4)
{
  __int64 v5; // rbx
  void *v8; // rax
  unsigned int v9; // ebx
  __int64 v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v5 = 0LL;
  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v8 )
    v5 = Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>::CTaskWrapper<_lambda_0e9a4d9f7741092d9588b6c6c621e66e_>(
           v8,
           a4);
  v11[0] = v5;
  v9 = Windows::Internal::ComTaskPool::RunTask(1LL, a2, a3, 0LL, v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v11);
  return v9;
}
