/*
 * XREFs of IndicateVetoAudit @ 0x1C0137C84
 * Callers:
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     ShimIndicateDiscard @ 0x1C0053058 (ShimIndicateDiscard.c)
 *     WfpInTransportShimV4Discard @ 0x1C005F538 (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C005FAC4 (WfpInTransportShimV6Discard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C01349B8 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C0137C08 (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     GetLocalAddressField @ 0x1C0026600 (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C0026644 (GetLocalPortField.c)
 *     GetRemotePortField @ 0x1C007C5E4 (GetRemotePortField.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     ConvertFieldToAddr @ 0x1C013736C (ConvertFieldToAddr.c)
 *     ConvertFieldToUnicodeString @ 0x1C0137468 (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C01374A4 (ConvertFieldToValue.c)
 *     GetApplicationIdField @ 0x1C01375B8 (GetApplicationIdField.c)
 *     GetProtocolField @ 0x1C0137618 (GetProtocolField.c)
 *     GetRemoteAddressField @ 0x1C01376E0 (GetRemoteAddressField.c)
 *     LayerHasAppId @ 0x1C0137E00 (LayerHasAppId.c)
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
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v19[3]; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[728]; // [rsp+48h] [rbp-B8h] BYREF

  v20 = 0;
  memset(v21, 0, sizeof(v21));
  v19[0] = 0;
  v18 = 0;
  *(_DWORD *)&v21[280] = 5153;
  LocalAddressField = GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(a1);
  GetLocalPortField(v11);
  GetRemotePortField(v12);
  ConvertFieldToValue(v13, a2, &v21[264]);
  ConvertFieldToValue(v14, a2, v19);
  ConvertFieldToValue(v15, a2, &v18);
  ConvertFieldToAddr(a1, LocalAddressField, a2, v19[0], (__int64)v21);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, v18, (__int64)&v21[128]);
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v21[288]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v21[344] = *(_QWORD *)(a3 + 64);
  *(_QWORD *)&v21[272] = *(_QWORD *)(a4 + 8);
  *(_QWORD *)&v21[256] = a1;
  *(_WORD *)&v21[336] = 16;
  v20 = 2;
  return KfdAuditEvent(&v20);
}
