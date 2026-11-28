/*
 * XREFs of ?Query@CLastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800B5020
 * Callers:
 *     <none>
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004554C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

void *__fastcall Microsoft::Diagnostics::CLastResumeFromHibernateTimeMetadata::Query(
        __int64 a1,
        void *a2,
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
    v7 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016E36E, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v6);
  }
  std::to_wstring(a2);
  return a2;
}
