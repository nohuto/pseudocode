/*
 * XREFs of IN4_UNCANONICALIZE_SCOPE_ID @ 0x1C00021D8
 * Callers:
 *     IppCreateSortedAddressPairsEx @ 0x1C0051450 (IppCreateSortedAddressPairsEx.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C00565C4 (IN6ADDR_SETV4MAPPED.c)
 *     UdpEnumerateEndpoints @ 0x1C007B1AC (UdpEnumerateEndpoints.c)
 *     TlShimGetRemoteScopeIdForSend @ 0x1C00A4360 (TlShimGetRemoteScopeIdForSend.c)
 *     IppFillPacketInfoCmsg @ 0x1C016BAE4 (IppFillPacketInfoCmsg.c)
 * Callees:
 *     Ipv4UnicastAddressScope @ 0x1C0002C54 (Ipv4UnicastAddressScope.c)
 */

void __stdcall IN4_UNCANONICALIZE_SCOPE_ID(const IN_ADDR *Address, SCOPE_ID *ScopeId)
{
  ULONG S_addr; // eax
  SCOPE_ID *v3; // r8
  const IN_ADDR *v4; // r9
  ULONG *p_Addressa; // rcx
  SCOPE_LEVEL v6; // eax
  ULONG v7; // ecx
  ULONG Addressa; // [rsp+30h] [rbp+8h] BYREF
  ULONG v9; // [rsp+38h] [rbp+10h] BYREF

  S_addr = Address->S_un.S_addr;
  v3 = ScopeId;
  Addressa = S_addr;
  v4 = Address;
  if ( S_addr == -1 )
    goto LABEL_9;
  p_Addressa = &Addressa;
  if ( (S_addr & 0xF0) != 0xE0 )
  {
    v6 = Ipv4UnicastAddressScope((const UCHAR *)&Addressa);
    goto LABEL_4;
  }
  if ( ((unsigned __int8)&Addressa & 3) != 0 )
  {
    v9 = S_addr;
    p_Addressa = &v9;
  }
  v7 = *p_Addressa;
  if ( (v7 & 0xFFFFFF) == 0xE0 )
  {
LABEL_9:
    v6 = ScopeLevelLink;
    goto LABEL_4;
  }
  if ( (_WORD)v7 == 0xFFEF )
  {
    v6 = ScopeLevelAdmin;
  }
  else
  {
    v6 = ScopeLevelGlobal;
    if ( (_BYTE)v7 == 0xEF )
      v6 = ScopeLevelSite;
  }
LABEL_4:
  if ( v6 == ScopeLevelGlobal || v4->S_un.S_un_b.s_b1 == 127 )
    v3->Value = 0;
  if ( v3->Value >> 28 == v6 )
    v3->Value &= 0xFFFFFFFu;
}
