/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C0060398
 * Callers:
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IppFindAddressInScopeEx @ 0x1C007CB10 (IppFindAddressInScopeEx.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CB3C (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C01554F4 (IppFindMulticastAddressOnNextInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C015904C (IppConfigureIscsiAddress.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0060010 (IppFindAddressOnInterfaceExUnderLock.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceEx(__int64 a1, char *a2)
{
  KIRQL v4; // di
  __int64 AddressOnInterface; // rax
  __int64 v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 376));
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock((PRTL_AVL_TABLE *)a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 384));
  v6 = AddressOnInterface;
  KeLowerIrql(v4);
  return v6;
}
