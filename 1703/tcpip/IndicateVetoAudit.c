/*
 * XREFs of IndicateVetoAudit @ 0x1C013EC54
 * Callers:
 *     ShimIndicateDiscard @ 0x1C0059F8C (ShimIndicateDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C005A3D0 (WfpInTransportShimV4Discard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C005F494 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C013EBD0 (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     GetLocalPortField @ 0x1C005EA80 (GetLocalPortField.c)
 *     GetLocalAddressField @ 0x1C005EAC4 (GetLocalAddressField.c)
 *     GetRemotePortField @ 0x1C005EDC4 (GetRemotePortField.c)
 *     ConvertFieldToUnicodeString @ 0x1C005F42C (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     LayerHasFqbn @ 0x1C00C0DE0 (LayerHasFqbn.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     ConvertFieldToAddr @ 0x1C013E0F8 (ConvertFieldToAddr.c)
 *     ConvertFieldToValue @ 0x1C013E200 (ConvertFieldToValue.c)
 *     GetApplicationIdField @ 0x1C013E328 (GetApplicationIdField.c)
 *     GetProtocolField @ 0x1C013E3A0 (GetProtocolField.c)
 *     GetRemoteAddressField @ 0x1C013E474 (GetRemoteAddressField.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 LocalAddressField; // bx
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // di
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int16 v13; // r9
  unsigned __int16 v14; // r10
  unsigned __int16 v15; // r11
  unsigned __int16 ApplicationIdField; // ax
  __int64 v17; // rax
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v20[3]; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING v22[48]; // [rsp+48h] [rbp-B8h] BYREF

  v21 = 0;
  memset(v22, 0, sizeof(v22));
  v19 = 0;
  v20[0] = 0;
  LODWORD(v22[17].Buffer) = 5153;
  LocalAddressField = GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(a1);
  GetLocalPortField(v11);
  GetRemotePortField(v12);
  ConvertFieldToValue(v13, a2, &v22[16].Buffer);
  ConvertFieldToValue(v14, a2, &v19);
  ConvertFieldToValue(v15, a2, v20);
  ConvertFieldToAddr(a1, LocalAddressField, a2, v19, (__int64)v22);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, v20[0], (__int64)&v22[8]);
  if ( LayerHasFqbn(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, &v22[18]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v22[21].Buffer = *(PWCH *)(a3 + 64);
  v17 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v21 = 2;
  *(_QWORD *)&v22[17].Length = v17;
  *(_QWORD *)&v22[16].Length = a1;
  v22[21].Length = 16;
  return KfdAuditEvent(&v21);
}
