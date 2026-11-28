/*
 * XREFs of _lambda_9922bee118535ec71bdc31d77a25f377_::operator() @ 0x18011B37C
 * Callers:
 *     ??$ResultFromException@V_lambda_9922bee118535ec71bdc31d77a25f377_@@@wil@@YAJ$$QEAV_lambda_9922bee118535ec71bdc31d77a25f377_@@@Z @ 0x180116F18 (--$ResultFromException@V_lambda_9922bee118535ec71bdc31d77a25f377_@@@wil@@YAJ$$QEAV_lambda_9922be.c)
 * Callees:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x180116FB0 (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 *     ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18011A6E0 (--0LanguageFeaturesUninstaller@@QEAA@V-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180123C24 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1801753F0 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_9922bee118535ec71bdc31d77a25f377_::operator()(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int128 v5; // [rsp+28h] [rbp-50h] BYREF
  __int64 v6; // [rsp+38h] [rbp-40h]
  _QWORD v7[3]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v8[32]; // [rsp+58h] [rbp-20h] BYREF

  v1 = dword_1803A35E8 & 0xFFFFFFBD;
  v2 = *a1;
  v5 = 0LL;
  v6 = 0LL;
  v5 = *(_OWORD *)v2;
  v6 = *(_QWORD *)(v2 + 16);
  *(_QWORD *)v2 = 0LL;
  *(_QWORD *)(v2 + 8) = 0LL;
  *(_QWORD *)(v2 + 16) = 0LL;
  LanguageFeaturesUninstaller::LanguageFeaturesUninstaller((__int64)v7, &v5);
  LanguageFeaturesUninstaller::UninstallFeatures<void (std::vector<CbsLanguageFeature> const &)>(v7, v3, v1);
  std::vector<CbsLanguageFeature>::_Tidy(v8);
  return std::vector<std::wstring const>::_Tidy(v7);
}
