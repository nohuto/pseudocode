/*
 * XREFs of WfpIsSuppressRst @ 0x1C0066F24
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C0066BDC (WfpInTransportShimV6Discard.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 */

char __fastcall WfpIsSuppressRst(__int64 a1, __int64 a2, __int64 a3)
{
  _DWORD *SecurityContext; // rax

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1, a2, a3);
  if ( SecurityContext )
    LOBYTE(SecurityContext) = (*SecurityContext & 0x800000) != 0;
  return (char)SecurityContext;
}
