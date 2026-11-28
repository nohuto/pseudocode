/*
 * XREFs of ?TraceDbgMsg_@DisplayPickerHelperTelemetry@@QEAAXPEBGZZ @ 0x18059E8C4
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x18059E630 (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z @ 0x180164D40 (-StringCchVPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGPEAD@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _alloca_probe @ 0x1801D8F60 (_alloca_probe.c)
 *     ?Instance@DisplayPickerHelperLogging@@KAPEAV1@XZ @ 0x18059E7A4 (-Instance@DisplayPickerHelperLogging@@KAPEAV1@XZ.c)
 */

void DisplayPickerHelperTelemetry::TraceDbgMsg_(DisplayPickerHelperTelemetry *this, const unsigned __int16 *a2, ...)
{
  size_t v3; // rdx
  unsigned __int64 *v4; // r9
  TraceLoggingHProvider v5; // r10
  UINT32 cData; // [rsp+20h] [rbp-1078h]
  unsigned __int16 *v7; // [rsp+40h] [rbp-1058h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-1050h] BYREF
  _BYTE v9[24]; // [rsp+68h] [rbp-1030h] BYREF
  WCHAR pwsz[2048]; // [rsp+80h] [rbp-1018h] BYREF
  __int64 v11; // [rsp+10B0h] [rbp+18h] BYREF
  va_list va; // [rsp+10B0h] [rbp+18h]
  __int64 v13; // [rsp+10B8h] [rbp+20h]
  va_list va1; // [rsp+10C0h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v11 = va_arg(va1, _QWORD);
  v13 = va_arg(va1, _QWORD);
  memset_0(pwsz, 0, sizeof(pwsz));
  v7 = 0LL;
  StringCchVPrintfExW((unsigned __int16 *)pwsz, v3, &v7, v4, cData, a2, va);
  if ( **((_DWORD **)DisplayPickerHelperLogging::Instance() + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, pwsz);
    TlgWrite(v5, &unk_180696C22, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
