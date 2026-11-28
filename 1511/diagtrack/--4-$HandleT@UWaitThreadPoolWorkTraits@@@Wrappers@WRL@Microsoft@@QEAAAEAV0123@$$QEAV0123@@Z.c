/*
 * XREFs of ??4?$HandleT@UWaitThreadPoolWorkTraits@@@Wrappers@WRL@Microsoft@@QEAAAEAV0123@$$QEAV0123@@Z @ 0x180003204
 * Callers:
 *     ?FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ @ 0x180002E38 (-FinishAllPendingWork@CEscalationEngine@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002EB0 (--0CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Close@?$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800032E4 (-Close@-$HandleT@UThreadPoolCallbackEnvironmentTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HandleT<WaitThreadPoolWorkTraits>::operator=(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  Microsoft::WRL::Wrappers::HandleT<ThreadPoolCallbackEnvironmentTraits>::Close(a1);
  *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  result = a1;
  *(_QWORD *)(a2 + 8) = 0LL;
  return result;
}
