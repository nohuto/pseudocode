/*
 * XREFs of IppFindMulticastAddressOnInterface @ 0x1C0174ABC
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0173E10 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C009F180 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppFindMulticastAddressOnInterface(__int64 a1, int a2)
{
  __int64 MulticastAddressOnInterfaceUnderLock; // rax
  __int64 v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v5 = MulticastAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v5;
}
