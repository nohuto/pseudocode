/*
 * XREFs of IppFindAnySubInterfaceOnInterface @ 0x1C017004C
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C0170350 (IppGetForwardInjectionParameters.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C017089C (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 *     IppInjectIpsPackets @ 0x1C017CB50 (IppInjectIpsPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterface(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 288), &NewIrql);
  v2 = *(_QWORD *)(a1 + 360);
  if ( v2 == a1 + 360 || (v3 = v2 - 64) == 0 )
    v3 = 0LL;
  else
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 4));
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 296));
  KeLowerIrql(NewIrql);
  return v3;
}
