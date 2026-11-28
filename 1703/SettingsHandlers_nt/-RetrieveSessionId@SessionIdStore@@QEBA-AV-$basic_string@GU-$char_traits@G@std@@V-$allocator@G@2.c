/*
 * XREFs of ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x18011A9E4
 * Callers:
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x180119BF8 (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18010F064 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180116BD4 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x18011A028 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?ReadHKCUStringValue@SessionIdStore@@CA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_KPEAG@Z @ 0x18011A958 (-ReadHKCUStringValue@SessionIdStore@@CA_KAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall SessionIdStore::RetrieveSessionId(__int64 a1, void **a2, __int64 a3, const WCHAR *a4)
{
  unsigned __int64 HKCUStringValue; // rax
  int v7; // ebx
  void **v8; // r9
  void **v9; // rax
  unsigned __int64 v10; // rdx
  void **v11; // rax
  void *v13[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v14; // [rsp+40h] [rbp-40h]
  unsigned __int64 v15; // [rsp+48h] [rbp-38h]
  WCHAR SubKey[16]; // [rsp+50h] [rbp-30h] BYREF

  SessionIdStore::GetSubkeyForPayloadType(SubKey);
  HKCUStringValue = SessionIdStore::ReadHKCUStringValue(SubKey, a4, 0, 0LL);
  v7 = HKCUStringValue;
  std::wstring::wstring((__int64)v13, HKCUStringValue + 1, 0LL);
  v8 = v13;
  if ( v15 >= 8 )
    v8 = (void **)v13[0];
  if ( SessionIdStore::ReadHKCUStringValue(SubKey, a4, v7, (__int64)v8) )
  {
    v9 = v13;
    if ( v15 >= 8 )
      v9 = (void **)v13[0];
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)v9 + v10) );
    if ( v10 > v14 )
    {
      std::wstring::append(v13, v10 - v14, 0);
    }
    else
    {
      v14 = v10;
      v11 = v13;
      if ( v15 >= 8 )
        v11 = (void **)v13[0];
      *((_WORD *)v11 + v10) = 0;
    }
    std::wstring::wstring(a2, v13);
  }
  else
  {
    std::wstring::wstring(a2, (void **)&pszDefault);
  }
  std::wstring::_Tidy(v13, 1, 0LL);
  std::wstring::_Tidy((void **)SubKey, 1, 0LL);
  return a2;
}
