/*
 * XREFs of PciTraceLogInitialize @ 0x1C0050000
 * Callers:
 *     DriverEntry @ 0x1C0050070 (DriverEntry.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C000601C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C0006048 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C000658C (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C0008CA0 (__security_check_cookie.c)
 *     TraceLoggingRegisterEx @ 0x1C003EF58 (TraceLoggingRegisterEx.c)
 */

__int64 __fastcall PciTraceLogInitialize(const struct _TlgProvider_t *a1, ETWENABLECALLBACK *a2, void *a3)
{
  ULONGLONG v3; // rdx
  const struct _TlgProvider_t *v4; // rcx
  TraceLoggingHProvider v5; // rcx
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+50h] [rbp-28h] BYREF

  TraceLoggingRegisterEx(a1, a2, a3);
  if ( (unsigned int)dword_1C00230D0 > 5 && TlgKeywordOn(v4, v3) )
  {
    TlgCreateSz(&pDesc, "PCI TraceLogging Enabled!");
    TlgWrite(v5, &unk_1C001C59C, v6, v7, 3u, &pData);
  }
  return 0LL;
}
