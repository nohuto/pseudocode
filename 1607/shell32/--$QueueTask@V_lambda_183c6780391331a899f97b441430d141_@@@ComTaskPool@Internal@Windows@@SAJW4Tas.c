/*
 * XREFs of ??$QueueTask@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_183c6780391331a899f97b441430d141_@@@Z @ 0x1803F155C
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x1803F9EFC (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18007AC2C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800DA06C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$?0V_lambda_183c6780391331a899f97b441430d141_@@@?$CTaskWrapper@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_183c6780391331a899f97b441430d141_@@@Z @ 0x1803EFA2C (--$-0V_lambda_183c6780391331a899f97b441430d141_@@@-$CTaskWrapper@V_lambda_183c6780391331a899f97b.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask<_lambda_183c6780391331a899f97b441430d141_>(
        __int64 a1,
        _DWORD *a2)
{
  struct Windows::Internal::IComPoolTask *v3; // rbx
  LPVOID v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  struct Windows::Internal::IComPoolTask *v8; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v4 = operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v4 )
    v3 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_183c6780391331a899f97b441430d141_>::CTaskWrapper<_lambda_183c6780391331a899f97b441430d141_>(
                                                     (__int64)v4,
                                                     a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
