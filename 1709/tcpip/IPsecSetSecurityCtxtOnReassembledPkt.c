/*
 * XREFs of IPsecSetSecurityCtxtOnReassembledPkt @ 0x1C0188368
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x1C01943C8 (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x1C019C77C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C0188BA4 (IpSecSetSecurityContext.c)
 */

__int64 __fastcall IPsecSetSecurityCtxtOnReassembledPkt(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*a1 || (result = IpSecSetSecurityContext(a2, *a1)) == 0 )
    *a1 = 0LL;
  return result;
}
