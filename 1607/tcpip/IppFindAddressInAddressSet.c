/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C0164850
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0054D80 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpSetInterfaceProperty @ 0x1C00914C0 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00A6C64 (IppFindAddressInAddressSetUnderLock.c)
 */

PVOID *__fastcall IppFindAddressInAddressSet(__int64 a1, char *a2, int a3)
{
  PVOID *AddressInAddressSetUnderLock; // rax
  PVOID *v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock((PRTL_AVL_TABLE *)a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v7 = AddressInAddressSetUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
