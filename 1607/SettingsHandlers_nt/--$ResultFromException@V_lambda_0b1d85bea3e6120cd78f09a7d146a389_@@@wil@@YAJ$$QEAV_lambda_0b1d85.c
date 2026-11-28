/*
 * XREFs of ??$ResultFromException@V_lambda_0b1d85bea3e6120cd78f09a7d146a389_@@@wil@@YAJ$$QEAV_lambda_0b1d85bea3e6120cd78f09a7d146a389_@@@Z @ 0x1801240E8
 * Callers:
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18012B508 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x1801241FC (--$UninstallFeatures@$$A6AXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@.c)
 *     ??0LanguageFeaturesUninstaller@@QEAA@V?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x180127370 (--0LanguageFeaturesUninstaller@@QEAA@V-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x18013082C (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x18013086C (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ResultFromException<_lambda_0b1d85bea3e6120cd78f09a7d146a389_>(__int128 **a1)
{
  unsigned int v1; // ebx
  __int128 *v2; // rcx
  __int64 v3; // rdx
  wil *v4; // rcx
  __int64 result; // rax
  __int128 v6; // [rsp+28h] [rbp-50h] BYREF
  __int64 v7; // [rsp+38h] [rbp-40h]
  _BYTE v8[24]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v9[32]; // [rsp+58h] [rbp-20h] BYREF

  try
  {
    v1 = dword_18044F598 & 0xFFFFFFBD;
    v2 = *a1;
    v6 = 0LL;
    v7 = 0LL;
    v6 = *v2;
    v7 = *((_QWORD *)v2 + 2);
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    LanguageFeaturesUninstaller::LanguageFeaturesUninstaller(v8, &v6);
    LanguageFeaturesUninstaller::UninstallFeatures<void (std::vector<CbsLanguageFeature> const &)>(v8, v3, v1);
    std::vector<CbsLanguageFeature>::_Tidy(v9);
    std::vector<std::wstring const>::_Tidy(v8);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::ResultFromCaughtException(v4);
  }
  return result;
}
