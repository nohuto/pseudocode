/*
 * XREFs of ?TryImpersonate@Utils@Diagnostics@Microsoft@@SA_NAEBV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1800C5DD8
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::TryImpersonate(void **a1)
{
  char *v2; // rcx
  void *v4; // rax
  void *v5; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  void **v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+60h] [rbp-18h]
  int v9; // [rsp+64h] [rbp-14h]

  v2 = (char *)*a1;
  if ( (unsigned __int64)(v2 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A380, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    if ( ImpersonateLoggedOnUser(v2) )
      return 1;
    if ( hProvider > 4u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
      {
        v4 = *a1;
        v9 = 0;
        v5 = v4;
        v7 = &v5;
        v8 = 8;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A34B, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  return 0;
}
