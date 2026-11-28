/*
 * XREFs of ?Query@CLastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800669D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18003058C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::CLastPowerSourceChangeTimeMetadata::Query(__int64 *a1, _QWORD *a2)
{
  const WCHAR *v5; // rdx
  bool v6; // cf
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v11[16]; // [rsp+70h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64 *))(*a1 + 16))(a1);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
  {
    v10 = 0;
    v5 = (const WCHAR *)(a1 + 3);
    v6 = (unsigned __int64)a1[6] < 8;
    v8 = a1 + 2;
    v9 = 8;
    if ( !v6 )
      v5 = *(const WCHAR **)v5;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, v5);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012C743, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  std::to_wstring(a2, a1[2]);
  return a2;
}
