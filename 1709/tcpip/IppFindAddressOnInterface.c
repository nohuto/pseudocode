/*
 * XREFs of IppFindAddressOnInterface @ 0x1C01669E8
 * Callers:
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 *     Ipv4pProcessTimestampOption @ 0x1C0190C0C (Ipv4pProcessTimestampOption.c)
 *     Ipv4GetAllPathParameters @ 0x1C0191EF0 (Ipv4GetAllPathParameters.c)
 *     Ipv4SetAllPathParameters @ 0x1C0192160 (Ipv4SetAllPathParameters.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0194750 (Ipv4pReassemblyTimeout.c)
 *     Ipv6GetAllPathParameters @ 0x1C019A5F0 (Ipv6GetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C019A840 (Ipv6SetAllPathParameters.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019CB30 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C001A998 (IppFindAddressOnInterfaceEx.c)
 */

__int64 __fastcall IppFindAddressOnInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = IppFindAddressOnInterfaceEx(a1, a2);
  if ( result && *(_DWORD *)(result + 24) == 1 && *(int *)(result + 104) < 3 )
  {
    IppDereferenceLocalAddress(result);
    return 0LL;
  }
  return result;
}
