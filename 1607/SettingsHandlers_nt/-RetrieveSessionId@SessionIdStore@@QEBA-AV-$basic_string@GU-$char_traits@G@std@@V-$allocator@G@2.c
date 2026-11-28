/*
 * XREFs of ?RetrieveSessionId@SessionIdStore@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@AEBV23@@Z @ 0x180135608
 * Callers:
 *     ?GetActualPayloadState@?$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStore@@@@AEBA?AW4PayloadState@@AEBVCbsLanguageFeature@@@Z @ 0x18013482C (-GetActualPayloadState@-$LanguageFeatureMetadataStore@VCbsLanguageSessionFactory@@VSessionIdStor.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180126DA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z @ 0x180131DA0 (-resize@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_KG@Z.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x180134C90 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 *     ?ReadHKCUStringValue@SessionIdStore@@CA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0_KPEAG@Z @ 0x180135574 (-ReadHKCUStringValue@SessionIdStore@@CA_KAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1802DF160 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SessionIdStore::RetrieveSessionId(__int64 a1, __int64 a2, __int64 a3, const WCHAR *a4)
{
  unsigned __int64 HKCUStringValue; // rax
  int v7; // ebx
  __int64 *v8; // r9
  __int64 *v9; // rax
  unsigned __int64 v10; // rdx
  __int64 v12[3]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-38h]
  WCHAR SubKey[16]; // [rsp+50h] [rbp-30h] BYREF

  SessionIdStore::GetSubkeyForPayloadType((__int64)SubKey);
  HKCUStringValue = SessionIdStore::ReadHKCUStringValue(SubKey, a4, 0, 0LL);
  v7 = HKCUStringValue;
  std::wstring::wstring((__int64)v12, HKCUStringValue + 1, 0LL);
  v8 = v12;
  if ( v13 >= 8 )
    v8 = (__int64 *)v12[0];
  if ( SessionIdStore::ReadHKCUStringValue(SubKey, a4, v7, (__int64)v8) )
  {
    v9 = v12;
    if ( v13 >= 8 )
      v9 = (__int64 *)v12[0];
    v10 = -1LL;
    do
      ++v10;
    while ( *((_WORD *)v9 + v10) );
    std::wstring::resize(v12, v10, 0);
    std::wstring::wstring(a2, v12);
  }
  else
  {
    std::wstring::wstring(a2, (__int64)&PreviousValue);
  }
  std::wstring::_Tidy(v12, 1, 0LL);
  std::wstring::_Tidy(SubKey, 1, 0LL);
  return a2;
}
