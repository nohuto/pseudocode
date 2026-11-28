/*
 * XREFs of TraceLoggingDerefDriverExtFailed @ 0x1C000CCAC
 * Callers:
 *     DerefDriverExt @ 0x1C0022E68 (DerefDriverExt.c)
 * Callees:
 *     _TlgKeywordOn @ 0x1C0004268 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00072E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x1C000D210 (_TlgWrite.c)
 */

void __fastcall TraceLoggingDerefDriverExtFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  EVENT_DATA_DESCRIPTOR pData; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)dword_1C001A010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
      TlgWrite(v2, &unk_1C001647C, v3, v4, 2u, &pData);
  }
}
