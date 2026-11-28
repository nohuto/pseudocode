/*
 * XREFs of IppFindMulticastAddressOnInterface @ 0x1C0169900
 * Callers:
 *     IpSetAllLocalMulticastAddressParameters @ 0x1C0168D20 (IpSetAllLocalMulticastAddressParameters.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 */

PRTL_AVL_TABLE __fastcall IppFindMulticastAddressOnInterface(__int64 a1, char *a2)
{
  PRTL_AVL_TABLE MulticastAddressOnInterfaceUnderLock; // rax
  PRTL_AVL_TABLE v5; // rbx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h] BYREF

  RtlAcquireReadLock((volatile signed __int32 *)(a1 + 384), &NewIrql);
  MulticastAddressOnInterfaceUnderLock = IppFindMulticastAddressOnInterfaceUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v5 = MulticastAddressOnInterfaceUnderLock;
  KeLowerIrql(NewIrql);
  return v5;
}
