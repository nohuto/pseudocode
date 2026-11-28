/*
 * XREFs of IppFindAddressInAddressSet @ 0x1C0064A48
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C0061FC0 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpSetInterfaceProperty @ 0x1C00A1D50 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0060130 (IppFindAddressInAddressSetUnderLock.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 */

PVOID *__fastcall IppFindAddressInAddressSet(__int64 a1, char *a2, int a3)
{
  PVOID *AddressInAddressSetUnderLock; // rax
  PVOID *v7; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h]

  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 376));
  AddressInAddressSetUnderLock = IppFindAddressInAddressSetUnderLock(a1, a2, a3);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  v7 = AddressInAddressSetUnderLock;
  KeLowerIrql(NewIrql);
  return v7;
}
