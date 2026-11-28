/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run @ 0x1803687B0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803678BC (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_183c6780391331a899f97b441430d141___::Run(
        __int64 a1)
{
  CObservableItemCollectionSink *v2; // rcx
  CObservableItemCollectionSink *v4; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(CObservableItemCollectionSink **)(a1 + 56);
  v4 = v2;
  if ( v2 )
    (*(void (__fastcall **)(CObservableItemCollectionSink *))(*(_QWORD *)v2 + 8LL))(v2);
  return ProcessResetEvent(
           *(_DWORD *)(a1 + 16),
           *(_DWORD *)(a1 + 20),
           *(_QWORD *)(a1 + 24),
           *(_QWORD *)(a1 + 32),
           *(CObservableItemCollectionSink **)(a1 + 40),
           *(_QWORD *)(a1 + 48),
           &v4);
}
