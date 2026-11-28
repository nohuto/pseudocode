/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C0169808
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpSetInterfaceProperty @ 0x1C0082000 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00880D0 (IppFindAddressInAddressSetUnderLock.c)
 */

__int64 __fastcall IppFindAddressInAddressSet(__int64 a1, __int64 a2, int a3)
{
  __int64 AddressInAddressSetUnderLock; // rax
  __int64 v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v7 = AddressInAddressSetUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
