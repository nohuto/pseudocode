/*
 * XREFs of ?SysprepGeneralizeMain@@YAXXZ @ 0x1800CF948
 * Callers:
 *     RunDll32Main @ 0x1800D0070 (RunDll32Main.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     UtcSysprepGeneralize @ 0x1800D0230 (UtcSysprepGeneralize.c)
 */

void SysprepGeneralizeMain(void)
{
  const struct _TlgProvider_t *v0; // rcx
  const GUID *v1; // r8
  const GUID *v2; // r9
  int v3; // [rsp+30h] [rbp-58h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-50h] BYREF
  int *v5; // [rsp+58h] [rbp-30h]
  int v6; // [rsp+60h] [rbp-28h]
  int v7; // [rsp+64h] [rbp-24h]

  v3 = UtcSysprepGeneralize();
  if ( (unsigned int)hProvider > 3 )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v7 = 0;
      v5 = &v3;
      v6 = 4;
      TlgWrite(v0, &unk_1801C6E49, v1, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
