/*
 * XREFs of Ipv6pLeaveGroupAtMultipleScopes @ 0x1C00B6088
 * Callers:
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1C0091C4C (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv6pUnAddressInterface @ 0x1C00B5FC0 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppFindAndDereferenceMulticastGroup @ 0x1C00B610C (IppFindAndDereferenceMulticastGroup.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pLeaveGroupAtMultipleScopes(__int64 a1, __int64 a2, int a3)
{
  int v3; // ebx
  __int64 result; // rax
  IN6_ADDR i; // [rsp+20h] [rbp-28h] BYREF

  v3 = 1;
  for ( i = in6addr_allnodesonlink; v3 <= a3; ++v3 )
  {
    if ( v3 > 14 )
      break;
    i.u.Byte[1] = v3 | i.u.Byte[1] & 0xF0;
    result = IppFindAndDereferenceMulticastGroup(a1, &i);
  }
  return result;
}
