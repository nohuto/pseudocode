/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C01377E4
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeSend @ 0x1C00198B4 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C001ADD8 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0022754 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0031088 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C00555BC (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAleClassify @ 0x1C0056EC4 (WfpAleClassify.c)
 * Callees:
 *     GetFlagsField @ 0x1C0024D68 (GetFlagsField.c)
 *     GetLocalAddressField @ 0x1C0026600 (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C0026644 (GetLocalPortField.c)
 *     LayerToProtocol @ 0x1C007C0E4 (LayerToProtocol.c)
 *     GetRemotePortField @ 0x1C007C5E4 (GetRemotePortField.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     ConvertFieldToAddr @ 0x1C013736C (ConvertFieldToAddr.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C0137438 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToUnicodeString @ 0x1C0137468 (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C01374A4 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C01374FC (ConvertLayerIdToDirection.c)
 *     GetApplicationIdField @ 0x1C01375B8 (GetApplicationIdField.c)
 *     GetCurrentProfileIdField @ 0x1C01375E0 (GetCurrentProfileIdField.c)
 *     GetOriginalProfileIdField @ 0x1C01375FC (GetOriginalProfileIdField.c)
 *     GetProtocolField @ 0x1C0137618 (GetProtocolField.c)
 *     GetReauthReasonField @ 0x1C01376C4 (GetReauthReasonField.c)
 *     GetRemoteAddressField @ 0x1C01376E0 (GetRemoteAddressField.c)
 *     GetUserIdField @ 0x1C01377B8 (GetUserIdField.c)
 *     LayerHasAppId @ 0x1C0137E00 (LayerHasAppId.c)
 *     LayerHasReauthReason @ 0x1C0137E1C (LayerHasReauthReason.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, int *a3, __int64 a4, __int64 a5)
{
  unsigned __int8 v8; // si
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // r15
  __int16 v11; // cx
  unsigned __int16 LocalPortField; // r12
  __int16 v13; // cx
  unsigned __int16 RemotePortField; // r13
  unsigned __int16 v15; // r9
  unsigned __int16 v16; // r10
  unsigned __int16 v17; // r11
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  __int16 v20; // cx
  unsigned __int16 ReauthReasonField; // ax
  unsigned __int16 OriginalProfileIdField; // ax
  unsigned __int16 CurrentProfileIdField; // ax
  __int64 v24; // rdx
  int v25; // r9d
  __int64 v26; // r8
  int v27; // eax
  int v28; // eax
  __int64 v29; // rcx
  int v31; // [rsp+30h] [rbp-D0h] BYREF
  int v32; // [rsp+34h] [rbp-CCh] BYREF
  int v33; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C0h]
  int v35; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v36[728]; // [rsp+58h] [rbp-A8h] BYREF

  v35 = 0;
  v34 = a4;
  memset(v36, 0, sizeof(v36));
  v8 = 0;
  v31 = 0;
  GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(a1);
  LocalPortField = GetLocalPortField(v11);
  RemotePortField = GetRemotePortField(v13);
  GetFlagsField(a1);
  if ( v15 == 0xFFFF )
    *(_DWORD *)&v36[264] = LayerToProtocol(a1);
  else
    ConvertFieldToValue(v15, a2, &v36[264]);
  ConvertFieldToValue(LocalPortField, a2, &v33);
  ConvertFieldToValue(RemotePortField, a2, &v32);
  ConvertFieldToAddr(a1, v16, a2, v33, (__int64)v36);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, v32, (__int64)&v36[128]);
  if ( v17 != 0xFFFF )
  {
    ConvertFieldToValue(v17, a2, &v31);
    v8 = v31;
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v36[288]);
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, &v36[304]);
  }
  if ( (unsigned __int8)LayerHasReauthReason(a1) )
  {
    ReauthReasonField = GetReauthReasonField(v20);
    ConvertFieldToValue(ReauthReasonField, a2, &v36[376]);
    OriginalProfileIdField = GetOriginalProfileIdField(a1);
    ConvertFieldToValue(OriginalProfileIdField, a2, &v36[380]);
    CurrentProfileIdField = GetCurrentProfileIdField(a1);
    ConvertFieldToValue(CurrentProfileIdField, a2, &v36[384]);
    v26 = (unsigned int)a3[35];
    if ( (_DWORD)v26 == v25 )
    {
      *(_DWORD *)&v36[388] = 14592;
    }
    else if ( !(_DWORD)v26 )
    {
      *(_DWORD *)&v36[388] = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v36[376] = 0LL;
    *(_DWORD *)&v36[384] = 0;
    ConvertLayerIdToDirection(a1, &v36[388]);
  }
  *(_DWORD *)&v36[332] = a3[70];
  *(_QWORD *)&v36[272] = v34;
  *(_QWORD *)&v36[256] = a1;
  *(_QWORD *)&v36[360] = a5;
  v27 = *(_DWORD *)&v36[392];
  if ( ((unsigned __int8)v25 & v8) != 0 )
    v27 = v25;
  *(_WORD *)&v36[336] = 16;
  *(_DWORD *)&v36[392] = v27;
  v28 = *a3;
  v35 = v25;
  if ( (v28 & 0x20) != 0 )
    *(_QWORD *)&v36[344] = *((_QWORD *)a3 + 8);
  *(_DWORD *)&v36[352] = 16;
  v36[696] = 0;
  if ( a1 == 48 || a1 == 50 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_26:
    *(_QWORD *)&v36[704] = v29;
    return KfdDiagnoseEvent(&v35, v24, v26);
  }
  if ( a1 == 44 || a1 == 46 )
  {
    v29 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_26;
  }
  return KfdDiagnoseEvent(&v35, v24, v26);
}
