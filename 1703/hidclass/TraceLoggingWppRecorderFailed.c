/*
 * XREFs of TraceLoggingWppRecorderFailed @ 0x1C000F4F0
 * Callers:
 *     AllocateDeviceRecorderLog @ 0x1C002798C (AllocateDeviceRecorderLog.c)
 *     AllocateGlobalRecorderLog @ 0x1C002882C (AllocateGlobalRecorderLog.c)
 * Callees:
 *     _TlgWrite @ 0x1C0001008 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1C00010A8 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C00088F0 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingWppRecorderFailed(const struct _TlgProvider_t *a1, ULONGLONG a2)
{
  const struct _TlgProvider_t *v2; // rcx
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // [rsp+30h] [rbp-58h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+38h] [rbp-50h] BYREF
  int *v7; // [rsp+58h] [rbp-30h]
  int v8; // [rsp+60h] [rbp-28h]
  int v9; // [rsp+64h] [rbp-24h]

  if ( (unsigned int)dword_1C001F010 > 5 )
  {
    if ( TlgKeywordOn(a1, a2) )
    {
      v9 = 0;
      v7 = &v5;
      v5 = (int)v2;
      v8 = 4;
      TlgWrite(v2, &unk_1C001AB41, v3, v4, 3u, &pData);
    }
  }
}
