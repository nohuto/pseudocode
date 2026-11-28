/*
 * XREFs of ?Query@CIsACOnMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18002E660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Update@CIsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18002E6F0 (-Update@CIsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x1800306C4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

void *__fastcall Microsoft::Diagnostics::CIsACOnMetadata::Query(Microsoft::Diagnostics::CIsACOnMetadata *a1, void *a2)
{
  void (__fastcall *v4)(Microsoft::Diagnostics::CIsACOnMetadata *__hidden); // rsi
  const struct _TlgProvider_t *v6; // rcx
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v4 = *(void (__fastcall **)(Microsoft::Diagnostics::CIsACOnMetadata *__hidden))(*(_QWORD *)a1 + 16LL);
  if ( v4 == Microsoft::Diagnostics::CIsACOnMetadata::Update )
    Microsoft::Diagnostics::CIsACOnMetadata::Update(a1);
  else
    v4(a1);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v10 = 0;
    v8 = (char *)a1 + 16;
    v9 = 1;
    TlgWrite(v6, &unk_18012C575, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::to_wstring(a2);
  return a2;
}
