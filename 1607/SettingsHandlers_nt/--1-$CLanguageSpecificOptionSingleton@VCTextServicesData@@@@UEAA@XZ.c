/*
 * XREFs of ??1?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAA@XZ @ 0x1800155F8
 * Callers:
 *     _dynamic_atexit_destructor_for__g_LanguageTextServicesSingleton__ @ 0x180047690 (_dynamic_atexit_destructor_for__g_LanguageTextServicesSingleton__.c)
 *     ??_G?$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAAPEAXI@Z @ 0x180128250 (--_G-$CLanguageSpecificOptionSingleton@VCTextServicesData@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageSpecificOptionSingleton<CTextServicesData>::~CLanguageSpecificOptionSingleton<CTextServicesData>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  *a1 = &CLanguageSpecificOptionSingleton<CTextServicesData>::`vftable';
  std::wstring::_Tidy(a1 + 24, 1, 0LL);
  v2 = (std::_Ref_count_base *)a1[23];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>(a1);
}
