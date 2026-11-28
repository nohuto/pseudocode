/*
 * XREFs of WfpBytesToString @ 0x1C0187F38
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C016AFF4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C01F3AF4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C01FA9F0 (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     WfpNibbleToHexChar @ 0x1C0187F98 (WfpNibbleToHexChar.c)
 */

__int64 __fastcall WfpBytesToString(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  __int16 v4; // ax
  __int64 v5; // r10
  char v6; // r9
  __int64 v7; // rcx
  unsigned __int16 v8; // ax
  __int64 v9; // r10
  unsigned __int64 v10; // r11

  v3 = 0LL;
  if ( a1 )
  {
    do
    {
      LOBYTE(a1) = *(_BYTE *)(v3 + a2) >> 4;
      v4 = WfpNibbleToHexChar(a1);
      *(_WORD *)(v5 - 4) = v4;
      LOBYTE(v7) = v6 & 0xF;
      v8 = WfpNibbleToHexChar(v7);
      ++v3;
      *(_DWORD *)(v9 - 2) = v8;
    }
    while ( v3 < v10 );
  }
  return a3;
}
