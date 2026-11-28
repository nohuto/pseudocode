/*
 * XREFs of PciTraceLogInitialize @ 0x1C00512F4
 * Callers:
 *     DriverEntry @ 0x1C0051488 (DriverEntry.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0006DE4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C0008E90 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C000EB0C (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C000EB38 (_TlgWrite.c)
 *     TraceLoggingRegisterEx @ 0x1C003F2B8 (TraceLoggingRegisterEx.c)
 */

__int64 __fastcall PciTraceLogInitialize(const struct _TlgProvider_t *a1, ETWENABLECALLBACK *a2, void *a3)
{
  ULONGLONG v3; // rdx
  const struct _TlgProvider_t *v4; // rcx
  TraceLoggingHProvider v6; // rcx
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+50h] [rbp-28h] BYREF

  TraceLoggingRegisterEx(a1, a2, a3);
  if ( (unsigned int)dword_1C00230D0 > 5 && TlgKeywordOn(v4, v3) )
  {
    TlgCreateSz(&pDesc, "PCI TraceLogging Enabled!");
    TlgWrite(v6, &unk_1C001C8CC, v7, v8, 3u, &pData);
  }
  return 0LL;
}
