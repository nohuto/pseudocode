/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C005B750
 * Callers:
 *     TlShimGetRemoteScopeIdForSend @ 0x1C0057CEC (TlShimGetRemoteScopeIdForSend.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C005B700 (IN6ADDR_SETV4MAPPED.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C005B80C (IppCreateSortedAddressPairsEx.c)
 *     TcpCreateTimeWaitTcb @ 0x1C005BD98 (TcpCreateTimeWaitTcb.c)
 *     IppFillPacketInfoCmsg @ 0x1C015B230 (IppFillPacketInfoCmsg.c)
 * Callees:
 *     Ipv4AddressScope @ 0x1C005B790 (Ipv4AddressScope.c)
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
