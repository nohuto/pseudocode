/*
 * XREFs of IPSecSetAleIPSecInboundSecurityState @ 0x1C016AEBC
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C016AFF4 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C01F38A4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 * Callees:
 *     WfpAleIpsecForceInboundReauth @ 0x1C013ABBC (WfpAleIpsecForceInboundReauth.c)
 *     IPSecGetSaNapContext @ 0x1C01EB84C (IPSecGetSaNapContext.c)
 *     IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C01EB870 (IPSecIsSaPeerSupportsGuaranteeEncryption.c)
 *     IPSecIsSaRequireEncryption @ 0x1C01EB87C (IPSecIsSaRequireEncryption.c)
 *     IPSecIsEncryptionSa @ 0x1C01F6ACC (IPSecIsEncryptionSa.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C01F8124 (IPsecIsResponderImpersonationSa.c)
 */

void __fastcall IPSecSetAleIPSecInboundSecurityState(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  __int64 v6; // r11
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r10
  __int64 v10; // r11
  int SaNapContext; // eax
  __int64 v12; // rcx
  __int64 v13; // r11
  __int64 v14; // r10
  __int32 v15; // eax
  int v16; // r9d
  __int64 v17; // r10
  __int64 v18; // r10
  __int64 v19; // r11
  __int32 v20; // eax

  if ( a4 )
  {
    _InterlockedOr((volatile signed __int32 *)(a4 + 168), 1u);
    if ( (unsigned int)IPSecIsEncryptionSa(*(_QWORD *)(a1 + 8), a2, a3, (unsigned int)a2) )
      _InterlockedOr((volatile signed __int32 *)(v5 + 168), 0x2000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(v5 + 168), 0xFDFFFFFF);
    if ( (unsigned int)IPSecIsSaRequireEncryption(*(_QWORD *)(v6 + 8)) )
      _InterlockedOr((volatile signed __int32 *)(v7 + 168), 0x4000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(v7 + 168), 0xFBFFFFFF);
    if ( (unsigned int)IPSecIsSaPeerSupportsGuaranteeEncryption(*(_QWORD *)(v8 + 8)) )
      _InterlockedOr((volatile signed __int32 *)(v9 + 168), 0x40u);
    SaNapContext = IPSecGetSaNapContext(*(_QWORD *)(v10 + 8));
    if ( SaNapContext != *(_DWORD *)(v14 + 264) )
    {
      v15 = IPSecGetSaNapContext(v12);
      if ( v15 != _InterlockedExchange((volatile __int32 *)(v17 + 264), v15) )
        _InterlockedOr((volatile signed __int32 *)(v17 + 32), 0x800000u);
      if ( !v16 && (*(_DWORD *)(v17 + 32) & 0x100000) == 0 )
        WfpAleIpsecForceInboundReauth(v17, a3, 0, 0);
    }
    if ( (unsigned int)IPsecIsResponderImpersonationSa(*(_QWORD *)(v13 + 8) + 224LL)
      && (*(_DWORD *)(v18 + 32) & 0x100000) == 0 )
    {
      v20 = *(_DWORD *)(v19 + 216);
      if ( *(_DWORD *)(v18 + 160) != v20 )
        _InterlockedExchange((volatile __int32 *)(v18 + 160), v20);
    }
  }
}
