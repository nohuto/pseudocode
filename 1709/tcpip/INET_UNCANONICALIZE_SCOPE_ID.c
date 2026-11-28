/*
 * XREFs of INET_UNCANONICALIZE_SCOPE_ID @ 0x1C012F1A8
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C014533C (TlShimGetRemoteScopeIdForSend.c)
 *     IppFillPacketInfoCmsg @ 0x1C0177060 (IppFillPacketInfoCmsg.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0015720 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C009D090 (IN4_UNCANONICALIZE_SCOPE_ID.c)
 */

void __fastcall INET_UNCANONICALIZE_SCOPE_ID(__int16 a1, const IN_ADDR *a2, SCOPE_ID *a3)
{
  if ( a1 == 23 )
    IN6_UNCANONICALIZE_SCOPE_ID((__int64)a2, a3);
  else
    IN4_UNCANONICALIZE_SCOPE_ID(a2, a3);
}
