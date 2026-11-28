/*
 * XREFs of IppFindAnySubInterfaceOnInterface @ 0x1C015CC48
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C015D484 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C016CA30 (IppInjectIpsPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppFindAnySubInterfaceOnInterfaceUnderLock @ 0x1C015CC90 (IppFindAnySubInterfaceOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterface(__int64 a1)
{
  __int64 AnySubInterfaceOnInterfaceUnderLock; // rax
  __int64 v3; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 288), &NewIrql);
  AnySubInterfaceOnInterfaceUnderLock = IppFindAnySubInterfaceOnInterfaceUnderLock(a1);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  v3 = AnySubInterfaceOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v3;
}
