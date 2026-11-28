/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_183c6780391331a899f97b441430d141_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803F7810
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x180032CFC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803F68FC (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_183c6780391331a899f97b441430d141_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  CObservableItemCollectionSink *v2; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 *v6; // rax
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(CObservableItemCollectionSink **)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = Microsoft::WRL::WeakRef::WeakRef(&v8, (__int64 *)(a1 + 56));
  return ProcessResetEvent(*(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 20), v5, v4, v2, v1, v6);
}
