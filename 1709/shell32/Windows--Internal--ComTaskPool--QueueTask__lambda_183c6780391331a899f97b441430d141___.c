/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___ @ 0x180361464
 * Callers:
 *     ?_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ @ 0x180368C68 (-_HandleCollectionResetEvent@CObservableItemCollection@@AEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18008FD3C (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180090A3C (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::CTaskWrapper__lambda_183c6780391331a899f97b441430d141_____lambda_183c6780391331a899f97b441430d141___ @ 0x18035F348 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_183c6780391331a899f97b441430d141___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_183c6780391331a899f97b441430d141___(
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
    v3 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::CTaskWrapper__lambda_183c6780391331a899f97b441430d141_____lambda_183c6780391331a899f97b441430d141___(
                                                     (__int64)v4,
                                                     a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
