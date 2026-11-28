/*
 * XREFs of IppFindAddressOnInterface @ 0x1C00B4F60
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C00B4370 (Ipv4SetAllPathParameters.c)
 *     Ipv4GetAllPathParameters @ 0x1C00B44F0 (Ipv4GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00B4620 (Ipv6SetAllPathParameters.c)
 *     Ipv6GetAllPathParameters @ 0x1C00B4910 (Ipv6GetAllPathParameters.c)
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C016F2F8 (Ipv4pProcessTimestampOption.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01765D0 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0060010 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, char *a2)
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
  if ( v6 && *(_DWORD *)(v6 + 24) == 1 && *(int *)(v6 + 104) < 3 )
  {
    IppDereferenceLocalAddress(v6);
    return 0LL;
  }
  return v6;
}
