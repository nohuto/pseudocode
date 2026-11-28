/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C01481D8
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAleClassify @ 0x1C0066338 (WfpAleClassify.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0077AC0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0078BDC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0097F5C (WfpAlepReauthorizeOutboundConnection.c)
 * Callees:
 *     GetRemotePortField @ 0x1C0096180 (GetRemotePortField.c)
 *     GetFlagsField @ 0x1C00961B4 (GetFlagsField.c)
 *     GetLocalAddressField @ 0x1C0096224 (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C00A8B78 (GetLocalPortField.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C0147BD4 (AleGetEnterpriseIdAndPolicyFlags.c)
 *     ConvertFieldToAddr @ 0x1C0147C28 (ConvertFieldToAddr.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C0147D08 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToUnicodeString @ 0x1C0147D40 (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C0147D84 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C0147DE0 (ConvertLayerIdToDirection.c)
 *     DetermineKeywords @ 0x1C0147E34 (DetermineKeywords.c)
 *     GetApplicationIdField @ 0x1C0147EC8 (GetApplicationIdField.c)
 *     GetCurrentProfileIdField @ 0x1C0147EF8 (GetCurrentProfileIdField.c)
 *     GetOriginalProfileIdField @ 0x1C0147FD0 (GetOriginalProfileIdField.c)
 *     GetProtocolField @ 0x1C0147FF4 (GetProtocolField.c)
 *     GetReauthReasonField @ 0x1C01480A4 (GetReauthReasonField.c)
 *     GetRemoteAddressField @ 0x1C01480C8 (GetRemoteAddressField.c)
 *     GetUserIdField @ 0x1C01481A8 (GetUserIdField.c)
 *     LayerHasReauthReason @ 0x1C01489B0 (LayerHasReauthReason.c)
 *     LayerHasAppId @ 0x1C01489D4 (LayerHasAppId.c)
 *     LayerToProtocol @ 0x1C0148A30 (LayerToProtocol.c)
 */

void __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, WCHAR *a5)
{
  __int64 v9; // rcx
  unsigned __int8 v10; // r15
  int EnterpriseIdAndPolicyFlags; // eax
  PVOID v12; // rsi
  __int16 v13; // cx
  unsigned __int16 RemoteAddressField; // r13
  __int16 v15; // cx
  __int16 v16; // cx
  __int16 v17; // cx
  unsigned __int16 v18; // r9
  unsigned __int16 v19; // r10
  unsigned __int16 v20; // r11
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  __int16 v23; // cx
  unsigned __int16 ReauthReasonField; // ax
  unsigned __int16 OriginalProfileIdField; // ax
  unsigned __int16 CurrentProfileIdField; // ax
  int v27; // r10d
  int v28; // r8d
  __int64 v29; // r12
  int Buffer; // eax
  __int64 v31; // rcx
  int v32; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 RemotePortField; // [rsp+34h] [rbp-CCh]
  int v34; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v36; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v37[48]; // [rsp+58h] [rbp-A8h] BYREF

  v36 = 0;
  memset(v37, 0, sizeof(v37));
  v9 = *(_QWORD *)(a3 + 560);
  P[0] = 0LL;
  v10 = 0;
  v34 = 0;
  EnterpriseIdAndPolicyFlags = AleGetEnterpriseIdAndPolicyFlags(v9, P);
  v12 = P[0];
  if ( !EnterpriseIdAndPolicyFlags )
  {
    if ( P[0] != (PVOID)-16LL )
      v37[45].Buffer = (PWCH)*((_QWORD *)P[0] + 3);
    *(_QWORD *)&v37[46].Length = *((_QWORD *)P[0] + 1);
  }
  GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v13);
  GetProtocolField(a1);
  LOWORD(v32) = GetLocalPortField(v15);
  RemotePortField = GetRemotePortField(v16);
  GetFlagsField(v17);
  if ( v18 == 0xFFFF )
    LODWORD(v37[16].Buffer) = LayerToProtocol();
  else
    ConvertFieldToValue(v18, a2, &v37[16].Buffer);
  ConvertFieldToValue(v32, a2, P);
  ConvertFieldToValue(RemotePortField, a2, &v32);
  ConvertFieldToAddr(a1, v19, a2, (__int16)P[0], (__int64)v37);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, v32, (__int64)&v37[8]);
  if ( v20 != 0xFFFF )
  {
    ConvertFieldToValue(v20, a2, &v34);
    v10 = v34;
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, &v37[18]);
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, &v37[19].Length);
  }
  if ( (unsigned __int8)LayerHasReauthReason(a1) )
  {
    ReauthReasonField = GetReauthReasonField(v23);
    ConvertFieldToValue(ReauthReasonField, a2, &v37[23].Buffer);
    OriginalProfileIdField = GetOriginalProfileIdField(a1);
    ConvertFieldToValue(OriginalProfileIdField, a2, (_DWORD *)&v37[23].Buffer + 1);
    CurrentProfileIdField = GetCurrentProfileIdField(a1);
    ConvertFieldToValue(CurrentProfileIdField, a2, &v37[24].Length);
    v28 = *(_DWORD *)(a3 + 140);
    if ( v28 == v27 )
    {
      *(_DWORD *)(&v37[24].MaximumLength + 1) = 14592;
    }
    else if ( !v28 )
    {
      *(_DWORD *)(&v37[24].MaximumLength + 1) = 14593;
    }
  }
  else
  {
    v37[23].Buffer = 0LL;
    *(_DWORD *)&v37[24].Length = 0;
    ConvertLayerIdToDirection(a1, &v37[24].MaximumLength + 1);
  }
  if ( (a1 == 48 || a1 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
  {
    ConvertFieldToUnicodeString(0x23u, a2, (_UNICODE_STRING *)&v37[46].Buffer);
    v27 = 1;
  }
  HIDWORD(v37[20].Buffer) = *(_DWORD *)(a3 + 280);
  v29 = a4 & 0xFFFFFFFFFFFFLL;
  v36 = v27;
  *(_QWORD *)&v37[16].Length = a1;
  v37[21].Length = 16;
  v37[22].Buffer = a5;
  Buffer = (int)v37[24].Buffer;
  if ( (v10 & (unsigned __int8)v27) != 0 )
    Buffer = v27;
  *(_QWORD *)&v37[17].Length = v29;
  LODWORD(v37[24].Buffer) = Buffer;
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v37[21].Buffer = *(PWCH *)(a3 + 64);
  DetermineKeywords(a1, a2, v27, &v37[22].Length);
  LOBYTE(v37[43].Buffer) = 0;
  switch ( a1 )
  {
    case '0':
    case '2':
      v31 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_33:
      *(_QWORD *)&v37[44].Length = v31;
      break;
    case ',':
      v31 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      goto LABEL_33;
    case '.':
      *(_QWORD *)&v37[44].Length = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
  }
  KfdDiagnoseEvent(&v36);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
