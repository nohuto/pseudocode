/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C013FA38
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0018740 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C003195C (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0032770 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0061938 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAleClassify @ 0x1C0077DB4 (WfpAleClassify.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 * Callees:
 *     LayerToProtocol @ 0x1C001DCDC (LayerToProtocol.c)
 *     GetProtocolField @ 0x1C0075A48 (GetProtocolField.c)
 *     GetLocalPortField @ 0x1C0075AB0 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C0075B04 (GetLocalAddressField.c)
 *     GetFlagsField @ 0x1C0075B68 (GetFlagsField.c)
 *     GetRemotePortField @ 0x1C0075BD8 (GetRemotePortField.c)
 *     SrpDeleteEnterpriseContext @ 0x1C007BAE8 (SrpDeleteEnterpriseContext.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C013F61C (AleGetEnterpriseIdAndPolicyFlags.c)
 *     ConvertFieldToAddr @ 0x1C013F66C (ConvertFieldToAddr.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C013F738 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToUnicodeString @ 0x1C013F768 (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C013F7A4 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C013F7FC (ConvertLayerIdToDirection.c)
 *     GetApplicationIdField @ 0x1C013F8B8 (GetApplicationIdField.c)
 *     GetCurrentProfileIdField @ 0x1C013F8E0 (GetCurrentProfileIdField.c)
 *     GetOriginalProfileIdField @ 0x1C013F8FC (GetOriginalProfileIdField.c)
 *     GetReauthReasonField @ 0x1C013F918 (GetReauthReasonField.c)
 *     GetRemoteAddressField @ 0x1C013F934 (GetRemoteAddressField.c)
 *     GetUserIdField @ 0x1C013FA0C (GetUserIdField.c)
 *     LayerHasAppId @ 0x1C01400F4 (LayerHasAppId.c)
 *     LayerHasReauthReason @ 0x1C0140110 (LayerHasReauthReason.c)
 */

void __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, int *a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rcx
  unsigned __int8 v9; // r15
  int EnterpriseIdAndPolicyFlags; // eax
  void *v11; // rsi
  __int16 v12; // cx
  unsigned __int16 RemoteAddressField; // r12
  __int16 v14; // cx
  unsigned __int16 LocalPortField; // r13
  __int16 v16; // cx
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // r9
  unsigned __int16 v19; // r10
  unsigned __int16 v20; // r11
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  __int16 v23; // cx
  unsigned __int16 ReauthReasonField; // ax
  unsigned __int16 OriginalProfileIdField; // ax
  unsigned __int16 CurrentProfileIdField; // ax
  int v27; // r9d
  int v28; // r8d
  int v29; // eax
  int v30; // eax
  __int64 v31; // rcx
  unsigned __int16 RemotePortField; // [rsp+30h] [rbp-D0h]
  int v33; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD *v34; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h]
  int v37; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v38[760]; // [rsp+58h] [rbp-A8h] BYREF

  v37 = 0;
  v36 = a4;
  memset(v38, 0, sizeof(v38));
  v8 = *((_QWORD *)a3 + 70);
  v34 = 0LL;
  v9 = 0;
  v33 = 0;
  EnterpriseIdAndPolicyFlags = AleGetEnterpriseIdAndPolicyFlags(v8, &v34);
  v11 = v34;
  if ( !EnterpriseIdAndPolicyFlags )
  {
    if ( v34 != (_QWORD *)-16LL )
      *(_QWORD *)&v38[728] = v34[3];
    *(_QWORD *)&v38[736] = v34[1];
  }
  GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v12);
  GetProtocolField(a1);
  LocalPortField = GetLocalPortField(v14);
  RemotePortField = GetRemotePortField(v16);
  GetFlagsField(a1);
  if ( v18 == 0xFFFF )
    *(_DWORD *)&v38[264] = LayerToProtocol(v17);
  else
    ConvertFieldToValue(v18, a2, &v38[264]);
  ConvertFieldToValue(LocalPortField, a2, &v35);
  ConvertFieldToValue(RemotePortField, a2, &v34);
  ConvertFieldToAddr(a1, v19, a2, v35, (__int64)v38);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, (unsigned int)v34, (__int64)&v38[128]);
  if ( v20 != 0xFFFF )
  {
    ConvertFieldToValue(v20, a2, &v33);
    v9 = v33;
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v38[288]);
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, &v38[304]);
  }
  if ( (unsigned __int8)LayerHasReauthReason(a1) )
  {
    ReauthReasonField = GetReauthReasonField(v23);
    ConvertFieldToValue(ReauthReasonField, a2, &v38[376]);
    OriginalProfileIdField = GetOriginalProfileIdField(a1);
    ConvertFieldToValue(OriginalProfileIdField, a2, &v38[380]);
    CurrentProfileIdField = GetCurrentProfileIdField(a1);
    ConvertFieldToValue(CurrentProfileIdField, a2, &v38[384]);
    v28 = a3[35];
    if ( v28 == v27 )
    {
      *(_DWORD *)&v38[388] = 14592;
    }
    else if ( !v28 )
    {
      *(_DWORD *)&v38[388] = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v38[376] = 0LL;
    *(_DWORD *)&v38[384] = 0;
    ConvertLayerIdToDirection(a1, &v38[388]);
  }
  if ( (a1 == 48 || a1 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
  {
    ConvertFieldToUnicodeString(0x23u, a2, (_UNICODE_STRING *)&v38[744]);
    v27 = 1;
  }
  *(_DWORD *)&v38[332] = a3[70];
  *(_QWORD *)&v38[272] = v36;
  *(_QWORD *)&v38[256] = a1;
  *(_QWORD *)&v38[360] = a5;
  v29 = *(_DWORD *)&v38[392];
  if ( (v9 & (unsigned __int8)v27) != 0 )
    v29 = v27;
  *(_WORD *)&v38[336] = 16;
  *(_DWORD *)&v38[392] = v29;
  v30 = *a3;
  v37 = v27;
  if ( (v30 & 0x20) != 0 )
    *(_QWORD *)&v38[344] = *((_QWORD *)a3 + 8);
  *(_DWORD *)&v38[352] = 16;
  v38[696] = 0;
  switch ( a1 )
  {
    case '0':
    case '2':
      v31 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_33:
      *(_QWORD *)&v38[704] = v31;
      break;
    case ',':
      v31 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      goto LABEL_33;
    case '.':
      *(_QWORD *)&v38[704] = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
  }
  KfdDiagnoseEvent(&v37);
  if ( v11 )
    SrpDeleteEnterpriseContext(v11);
}
