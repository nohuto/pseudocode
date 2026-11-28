/*
 * XREFs of Ipv4UnicastAddressScope @ 0x1C0002C54
 * Callers:
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00021D8 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

SCOPE_LEVEL __stdcall Ipv4UnicastAddressScope(const UCHAR *Address)
{
  const UCHAR *v1; // rdx
  SCOPE_LEVEL result; // eax
  int v3; // [rsp+8h] [rbp+8h] BYREF

  v1 = Address;
  if ( ((unsigned __int8)Address & 3) != 0 )
  {
    v1 = (const UCHAR *)&v3;
    v3 = *(_DWORD *)Address;
  }
  if ( (unsigned __int16)*(_DWORD *)v1 == 0xFEA9 )
    return 2;
  result = ScopeLevelGlobal;
  if ( (unsigned __int8)*(_DWORD *)v1 == 127 )
    return 2;
  return result;
}
