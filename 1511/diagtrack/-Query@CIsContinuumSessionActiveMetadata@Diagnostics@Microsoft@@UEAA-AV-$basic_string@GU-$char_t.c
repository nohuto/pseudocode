/*
 * XREFs of ?Query@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180066C00
 * Callers:
 *     <none>
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x1800306C4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void *__fastcall Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::Query(__int64 a1, void *a2)
{
  const struct _TlgProvider_t *v5; // rcx
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v9 = 0;
    v7 = a1 + 64;
    v8 = 1;
    TlgWrite(v5, &unk_18012C7F5, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::to_wstring(a2, *(unsigned __int8 *)(a1 + 64));
  return a2;
}
