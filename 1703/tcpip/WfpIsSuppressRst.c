/*
 * XREFs of WfpIsSuppressRst @ 0x1C005981C
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C00594DC (WfpInTransportShimV6Discard.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 */

char __fastcall WfpIsSuppressRst(__int64 a1)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x800000) != 0;
  return (char)SecurityContext;
}
