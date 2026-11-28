/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_15c167a11f3860aba19b3f3e929434ef_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1803D2380
 * Callers:
 *     <none>
 * Callees:
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800BECA0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCollectionSink@@PEAUIObjectCollection@@VWeakRef@WRL@Microsoft@@@Z @ 0x1803D1534 (-ProcessResetEvent@@YAXIIPEAUINotificationDispatcher@@PEAUIItemCollection@@PEAVCObservableItemCo.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_15c167a11f3860aba19b3f3e929434ef_>::Run(
        __int64 a1)
{
  __int64 v1; // rbx
  CObservableItemCollectionSink *v2; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbp
  struct AgileGitPtr *v6; // rax
  char v8; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v2 = *(CObservableItemCollectionSink **)(a1 + 40);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = *(_QWORD *)(a1 + 24);
  v6 = AgileGitPtr::AgileGitPtr((AgileGitPtr *)&v8, (const struct AgileGitPtr *)(a1 + 56));
  return ProcessResetEvent(*(_DWORD *)(a1 + 16), *(_DWORD *)(a1 + 20), v5, v4, v2, v1, v6);
}
