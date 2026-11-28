/*
 * XREFs of ?Query@CIsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B5750
 * Callers:
 *     <none>
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18003E584 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CIsContinuumSessionActiveMetadata::Query(
        __int64 a1,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _QWORD v6[5]; // [rsp+38h] [rbp-40h] BYREF
  int v7; // [rsp+60h] [rbp-18h]
  int v8; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)hProvider > 4
    && (qword_1801CD860 & 0x100000) != 0
    && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
  {
    v6[4] = a1 + 64;
    v8 = 0;
    v7 = 1;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E4B4, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v6);
  }
  std::to_wstring(a2);
  return a2;
}
