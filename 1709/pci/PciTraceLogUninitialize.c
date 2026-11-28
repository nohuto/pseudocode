/*
 * XREFs of PciTraceLogUninitialize @ 0x1C0053CDC
 * Callers:
 *     PciDriverUnload @ 0x1C0050F60 (PciDriverUnload.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0005B58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C0007184 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007224 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000A2E0 (__security_check_cookie.c)
 */

__int64 __fastcall PciTraceLogUninitialize(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  TraceLoggingHProvider v2; // rcx
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+50h] [rbp-28h] BYREF

  if ( (unsigned int)dword_1C00280D0 > 5 && TlgKeywordOn(a1, a2) )
  {
    TlgCreateSz(&pDesc, "PCI TraceLogging Disabled!");
    TlgWrite(v2, &unk_1C0020F9C, v3, v4, 3u, &pData);
  }
  EtwUnregister(RegHandle);
  RegHandle = 0LL;
  dword_1C00280D0 = 0;
  return 0LL;
}
