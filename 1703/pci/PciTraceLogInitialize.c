/*
 * XREFs of PciTraceLogInitialize @ 0x1C0055020
 * Callers:
 *     DriverEntry @ 0x1C0055094 (DriverEntry.c)
 * Callees:
 *     _TlgCreateSz @ 0x1C0006C3C (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1C0007CF8 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C0007D98 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000A660 (__security_check_cookie.c)
 *     TraceLoggingRegisterEx @ 0x1C0043244 (TraceLoggingRegisterEx.c)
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
  if ( (unsigned int)dword_1C00260D0 > 5 && TlgKeywordOn(v4, v3) )
  {
    TlgCreateSz(&pDesc, "PCI TraceLogging Enabled!");
    TlgWrite(v5, &unk_1C001E7C7, v6, v7, 3u, &pData);
  }
  return 0LL;
}
