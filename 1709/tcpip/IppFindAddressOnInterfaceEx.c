/*
 * XREFs of IppFindAddressOnInterfaceEx @ 0x1C001A998
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C000531C (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindAddressInScopeEx @ 0x1C00105F0 (IppFindAddressInScopeEx.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003BEB0 (IpNlpReferenceLocalAddress.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     IppFindMulticastAddressOnNextInterface @ 0x1C00A4F20 (IppFindMulticastAddressOnNextInterface.c)
 *     IppFindAddressOnInterface @ 0x1C01669E8 (IppFindAddressOnInterface.c)
 *     IppConfigureIscsiAddress @ 0x1C0174484 (IppConfigureIscsiAddress.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0174FC0 (IppGetAllLocalAddressParameters.c)
 * Callees:
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C001DE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 */

__int64 __fastcall IppFindAddressOnInterfaceEx(__int64 a1, __int64 a2)
{
  KIRQL v4; // di
  __int64 AddressOnInterface; // rax
  __int64 v6; // rbx

  v4 = KfRaiseIrql(2u);
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384));
  AddressOnInterface = IppFindAddressOnInterfaceExUnderLock(a1, a2);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 392));
  v6 = AddressOnInterface;
  KeLowerIrql(v4);
  return v6;
}
