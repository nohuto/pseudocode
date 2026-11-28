/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C013E60C
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C000D0B8 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C000E9E0 (WfpAlepAuthorizeSend.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0018670 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleClassify @ 0x1C005753C (WfpAleClassify.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 * Callees:
 *     GetFlagsField @ 0x1C005E2EC (GetFlagsField.c)
 *     GetLocalPortField @ 0x1C005EA80 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C005EAC4 (GetLocalAddressField.c)
 *     GetRemotePortField @ 0x1C005EDC4 (GetRemotePortField.c)
 *     ConvertFieldToUnicodeString @ 0x1C005F42C (ConvertFieldToUnicodeString.c)
 *     LayerToProtocol @ 0x1C005F470 (LayerToProtocol.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     LayerHasFqbn @ 0x1C00C0DE0 (LayerHasFqbn.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     AleGetEnterpriseIdAndPolicyFlags @ 0x1C013E0A4 (AleGetEnterpriseIdAndPolicyFlags.c)
 *     ConvertFieldToAddr @ 0x1C013E0F8 (ConvertFieldToAddr.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C013E1C8 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToValue @ 0x1C013E200 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C013E25C (ConvertLayerIdToDirection.c)
 *     GetApplicationIdField @ 0x1C013E328 (GetApplicationIdField.c)
 *     GetCurrentProfileIdField @ 0x1C013E358 (GetCurrentProfileIdField.c)
 *     GetOriginalProfileIdField @ 0x1C013E37C (GetOriginalProfileIdField.c)
 *     GetProtocolField @ 0x1C013E3A0 (GetProtocolField.c)
 *     GetReauthReasonField @ 0x1C013E450 (GetReauthReasonField.c)
 *     GetRemoteAddressField @ 0x1C013E474 (GetRemoteAddressField.c)
 *     GetUserIdField @ 0x1C013E5DC (GetUserIdField.c)
 *     LayerHasReauthReason @ 0x1C013EDE4 (LayerHasReauthReason.c)
 */

void __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, int *a3, __int64 a4, WCHAR *a5)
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
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // r9
  unsigned __int16 v20; // r10
  unsigned __int16 v21; // r11
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  __int16 v24; // cx
  unsigned __int16 ReauthReasonField; // ax
  unsigned __int16 OriginalProfileIdField; // ax
  unsigned __int16 CurrentProfileIdField; // ax
  int v28; // r9d
  int v29; // r8d
  __int64 v30; // r12
  int Buffer; // eax
  int v32; // eax
  __int64 v33; // rcx
  int v34; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 RemotePortField; // [rsp+34h] [rbp-CCh]
  int v36; // [rsp+38h] [rbp-C8h] BYREF
  PVOID P[2]; // [rsp+40h] [rbp-C0h] BYREF
  int v38; // [rsp+50h] [rbp-B0h] BYREF
  _UNICODE_STRING v39[48]; // [rsp+58h] [rbp-A8h] BYREF

  v38 = 0;
  memset(v39, 0, sizeof(v39));
  v9 = *((_QWORD *)a3 + 70);
  P[0] = 0LL;
  v10 = 0;
  v36 = 0;
  EnterpriseIdAndPolicyFlags = AleGetEnterpriseIdAndPolicyFlags(v9, P);
  v12 = P[0];
  if ( !EnterpriseIdAndPolicyFlags )
  {
    if ( P[0] != (PVOID)-16LL )
      v39[45].Buffer = (PWCH)*((_QWORD *)P[0] + 3);
    *(_QWORD *)&v39[46].Length = *((_QWORD *)P[0] + 1);
  }
  GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v13);
  GetProtocolField(a1);
  LOWORD(v34) = GetLocalPortField(v15);
  RemotePortField = GetRemotePortField(v16);
  GetFlagsField(v17);
  if ( v19 == 0xFFFF )
    LODWORD(v39[16].Buffer) = LayerToProtocol(v18);
  else
    ConvertFieldToValue(v19, a2, &v39[16].Buffer);
  ConvertFieldToValue(v34, a2, P);
  ConvertFieldToValue(RemotePortField, a2, &v34);
  ConvertFieldToAddr(a1, v20, a2, (__int16)P[0], (__int64)v39);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, v34, (__int64)&v39[8]);
  if ( v21 != 0xFFFF )
  {
    ConvertFieldToValue(v21, a2, &v36);
    v10 = v36;
  }
  if ( LayerHasFqbn(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, &v39[18]);
  }
  if ( LayerHasFqbn(a1) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, &v39[19].Length);
  }
  if ( (unsigned __int8)LayerHasReauthReason(a1) )
  {
    ReauthReasonField = GetReauthReasonField(v24);
    ConvertFieldToValue(ReauthReasonField, a2, &v39[23].Buffer);
    OriginalProfileIdField = GetOriginalProfileIdField(a1);
    ConvertFieldToValue(OriginalProfileIdField, a2, (_DWORD *)&v39[23].Buffer + 1);
    CurrentProfileIdField = GetCurrentProfileIdField(a1);
    ConvertFieldToValue(CurrentProfileIdField, a2, &v39[24].Length);
    v29 = a3[35];
    if ( v29 == v28 )
    {
      *(_DWORD *)(&v39[24].MaximumLength + 1) = 14592;
    }
    else if ( !v29 )
    {
      *(_DWORD *)(&v39[24].MaximumLength + 1) = 14593;
    }
  }
  else
  {
    v39[23].Buffer = 0LL;
    *(_DWORD *)&v39[24].Length = 0;
    ConvertLayerIdToDirection(a1, &v39[24].MaximumLength + 1);
  }
  if ( (a1 == 48 || a1 == 50) && *(_DWORD *)(*(_QWORD *)(a2 + 8) + 560LL) == 12 )
  {
    ConvertFieldToUnicodeString(0x23u, a2, (_UNICODE_STRING *)&v39[46].Buffer);
    v28 = 1;
  }
  HIDWORD(v39[20].Buffer) = a3[70];
  v30 = a4 & 0xFFFFFFFFFFFFLL;
  v39[21].Length = 16;
  *(_QWORD *)&v39[16].Length = a1;
  v39[22].Buffer = a5;
  Buffer = (int)v39[24].Buffer;
  if ( (v10 & (unsigned __int8)v28) != 0 )
    Buffer = v28;
  *(_QWORD *)&v39[17].Length = v30;
  LODWORD(v39[24].Buffer) = Buffer;
  v32 = *a3;
  v38 = v28;
  if ( (v32 & 0x20) != 0 )
    v39[21].Buffer = (PWCH)*((_QWORD *)a3 + 8);
  *(_DWORD *)&v39[22].Length = 16;
  LOBYTE(v39[43].Buffer) = 0;
  switch ( a1 )
  {
    case '0':
    case '2':
      v33 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_33:
      *(_QWORD *)&v39[44].Length = v33;
      break;
    case ',':
      v33 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      goto LABEL_33;
    case '.':
      *(_QWORD *)&v39[44].Length = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
      break;
  }
  KfdDiagnoseEvent(&v38);
  if ( v12 )
    ExFreePoolWithTag(v12, 0);
}
