/*
 * XREFs of ?SysprepGeneralizeMain@@YAXXZ @ 0x1800BA89C
 * Callers:
 *     RunDll32Main @ 0x1800BB0E0 (RunDll32Main.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     UtcSysprepGeneralize @ 0x1800BB210 (UtcSysprepGeneralize.c)
 */

void SysprepGeneralizeMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  int v1; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+60h] [rbp-18h]
  int v5; // [rsp+64h] [rbp-14h]

  v1 = UtcSysprepGeneralize();
  if ( hProvider > 3u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v5 = 0;
      v3 = &v1;
      v4 = 4;
      TlgWrite(v0, &unk_18012943C, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
