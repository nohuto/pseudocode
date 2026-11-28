/*
 * XREFs of IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C017B8F4
 * Callers:
 *     Ipv6pReassembleDatagram @ 0x1C018B2F8 (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C00592AC (IpSecSetSecurityContext.c)
 */

__int64 __fastcall IPsecSetSecurityCtxtOnReassembledPkt(__int64 *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*a1 || (result = IpSecSetSecurityContext(a2, *a1)) == 0 )
    *a1 = 0LL;
  return result;
}
