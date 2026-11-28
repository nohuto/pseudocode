/*
 * XREFs of ?Query@CLastBootTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180066770
 * Callers:
 *     <none>
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18003058C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CLastBootTimeMetadata::Query(__int64 a1, _QWORD *a2)
{
  const struct _TlgProvider_t *v5; // rcx
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v9 = 0;
    v7 = a1 + 16;
    v8 = 8;
    TlgWrite(v5, &unk_18012C510, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::to_wstring(a2, *(_QWORD *)(a1 + 16));
  return a2;
}
