/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C009D090
 * Callers:
 *     IN6ADDR_SETV4MAPPED @ 0x1C009D038 (IN6ADDR_SETV4MAPPED.c)
 *     UdpEnumerateEndpoints @ 0x1C00A3148 (UdpEnumerateEndpoints.c)
 *     INET_UNCANONICALIZE_SCOPE_ID @ 0x1C012F1A8 (INET_UNCANONICALIZE_SCOPE_ID.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C004A600 (Ipv4AddressScope.c)
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  SCOPE_LEVEL v4; // eax

  v4 = Ipv4AddressScope(&Address->S_un.S_un_b.s_b1);
  if ( v4 == ScopeLevelGlobal || Address->S_un.S_un_b.s_b1 == 127 )
    ScopeId->Value = 0;
  if ( ScopeId->Value >> 28 == v4 )
    ScopeId->Value &= 0xFFFFFFFu;
}
