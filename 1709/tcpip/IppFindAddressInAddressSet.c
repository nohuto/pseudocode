/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C01749DC
 * Callers:
 *     IpNlpSetInterfaceProperty @ 0x1C000F680 (IpNlpSetInterfaceProperty.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0019000 (IppFindAddressInAddressSetUnderLock.c)
 */

PVOID *__fastcall IppFindAddressInAddressSet(__int64 a1, char *a2, unsigned int a3)
{
  PVOID *AddressInAddressSetUnderLock; // rax
  PVOID *v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v7 = AddressInAddressSetUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
