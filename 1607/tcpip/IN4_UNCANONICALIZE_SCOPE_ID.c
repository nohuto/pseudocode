/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C0019324
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00192DC (TlShimGetRemoteScopeIdForSend.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0092468 (IN6ADDR_SETV4MAPPED.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C00A4090 (IppCreateSortedAddressPairsEx.c)
 *     IppFillPacketInfoCmsg @ 0x1C0166E6C (IppFillPacketInfoCmsg.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C004BB50 (Ipv4AddressScope.c)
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
