/*
 * XREFs of ??$UninstallFeatures@$$A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z@LanguageFeaturesUninstaller@@QEBA?AW4FutureAction@@A6AXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@ZVPayloadTypesMask@@@Z @ 0x18011E8BC
 * Callers:
 *     wil::ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389___ @ 0x18011E7B4 (wil--ResultFromException__lambda_0b1d85bea3e6120cd78f09a7d146a389___.c)
 * Callees:
 *     ??$NormalizeContainer@V?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@@YAXAEAV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x18011E6EC (--$NormalizeContainer@V-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@st.c)
 *     ?ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z @ 0x180124BF8 (-ShouldUninstallFeature@LanguageFeaturesUninstaller@@AEBA_NAEBVCbsLanguageFeature@@@Z.c)
 *     ?_Tidy@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ @ 0x180128E98 (-_Tidy@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAXXZ.c)
 *     ?push_back@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBVCbsLanguageFeature@@@Z @ 0x180129EE8 (-push_back@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@QEAAXAEBV.c)
 *     ?RequestFeaturesUninstallation@@YAXAEBV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@@Z @ 0x180202CFC (-RequestFeaturesUninstallation@@YAXAEBV-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall LanguageFeaturesUninstaller::UninstallFeatures<void (std::vector<CbsLanguageFeature> const &)>(
        LanguageFeaturesUninstaller *this,
        __int64 a2,
        int a3)
{
  const struct CbsLanguageFeature *v5; // rbx
  const struct CbsLanguageFeature *v6; // rsi
  __int128 v8; // [rsp+28h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  if ( *(_QWORD *)this != *((_QWORD *)this + 1) )
  {
    v8 = 0LL;
    v9 = 0LL;
    v5 = (const struct CbsLanguageFeature *)*((_QWORD *)this + 4);
    v6 = (const struct CbsLanguageFeature *)*((_QWORD *)this + 3);
    if ( v6 != v5 )
    {
      do
      {
        if ( (a3 & *((_DWORD *)v6 + 10)) != 0 && LanguageFeaturesUninstaller::ShouldUninstallFeature(this, v6) )
          std::vector<CbsLanguageFeature>::push_back(&v8, v6);
        v6 = (const struct CbsLanguageFeature *)((char *)v6 + 48);
      }
      while ( v6 != v5 );
      if ( (_QWORD)v8 != *((_QWORD *)&v8 + 1) )
      {
        NormalizeContainer<std::vector<CbsLanguageFeature>>(&v8);
        RequestFeaturesUninstallation(&v8);
        std::vector<CbsLanguageFeature>::_Tidy(&v8);
        return 1LL;
      }
    }
    std::vector<CbsLanguageFeature>::_Tidy(&v8);
  }
  return 0LL;
}
