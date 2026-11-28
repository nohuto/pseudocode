/*
 * XREFs of IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C022E338
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C022D810 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     IPsecVerifyPerConnectionThrottle @ 0x1C0227F2C (IPsecVerifyPerConnectionThrottle.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C022C434 (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 */

char __fastcall IPSecPopulateOutboundSessionSecurityContextCommon(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  __int64 v9; // r11
  bool v10; // zf
  __int64 v11; // r8
  _OWORD *v12; // r10

  AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a5);
  v9 = AlePerConnectionInfoHeaderFromOutboundPrivateMetaData;
  v10 = *(_QWORD *)(a6 + 96) == 0LL;
  *(_QWORD *)(a6 + 72) = v11;
  *(_OWORD *)(a6 + 8) = *v12;
  *(_OWORD *)(a6 + 24) = v12[1];
  *(_OWORD *)(a6 + 40) = v12[2];
  *(_OWORD *)(a6 + 56) = v12[3];
  if ( v10 )
  {
    if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
    {
      LOBYTE(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) = WfpAleIncrementWaitRefEx(
                                                                        AlePerConnectionInfoHeaderFromOutboundPrivateMetaData
                                                                      + 104,
                                                                        1);
      if ( (_BYTE)AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
        *(_QWORD *)(a6 + 96) = v9;
    }
  }
  if ( a4 )
  {
    LODWORD(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) = *(_DWORD *)(a4 + 48);
    if ( (AlePerConnectionInfoHeaderFromOutboundPrivateMetaData & 1) != 0 )
      *(_DWORD *)a6 |= 0x40u;
    if ( v9 )
    {
      if ( (*(_BYTE *)(a4 + 48) & 2) != 0 )
      {
        LODWORD(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) = *(_DWORD *)(v9 + 168);
        if ( (AlePerConnectionInfoHeaderFromOutboundPrivateMetaData & 1) == 0 )
          *(_DWORD *)a6 |= 0x80u;
      }
    }
  }
  if ( a5 )
  {
    LODWORD(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) = *(_DWORD *)(a5 + 4);
    if ( (AlePerConnectionInfoHeaderFromOutboundPrivateMetaData & 8) != 0 )
    {
      LODWORD(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData) = IPsecVerifyPerConnectionThrottle(v9);
      if ( (_DWORD)AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
        *(_DWORD *)a6 |= 0x100u;
    }
  }
  if ( *(_QWORD *)(a2 + 8) )
    *(_DWORD *)a6 |= 0x1000000u;
  return AlePerConnectionInfoHeaderFromOutboundPrivateMetaData;
}
