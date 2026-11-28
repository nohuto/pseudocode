/*
 * XREFs of ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ @ 0x180009BCC
 * Callers:
 *     _dynamic_atexit_destructor_for__g_LanguageHandWritingSingleton__ @ 0x180018690 (_dynamic_atexit_destructor_for__g_LanguageHandWritingSingleton__.c)
 *     ??_G?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAAPEAXI@Z @ 0x18011B560 (--_G-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180003BF0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000BA38 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::~CLanguageSpecificOptionSingleton<CHandWritingData>(
        _QWORD *a1)
{
  std::_Ref_count_base *v2; // rcx

  *a1 = &CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  std::wstring::_Tidy(a1 + 24, 1, 0LL);
  v2 = (std::_Ref_count_base *)a1[23];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return SystemSettings::DataModel::CSingletonHelper<unsigned long>::~CSingletonHelper<unsigned long>(a1);
}
