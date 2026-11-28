/*
 * XREFs of ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ @ 0x180013974
 * Callers:
 *     _dynamic_atexit_destructor_for__g_LanguageHandWritingSingleton__ @ 0x180045C90 (_dynamic_atexit_destructor_for__g_LanguageHandWritingSingleton__.c)
 *     ??_G?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAAPEAXI@Z @ 0x1801222D0 (--_G-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180007E50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall CLanguageSpecificOptionSingleton<CHandWritingData>::~CLanguageSpecificOptionSingleton<CHandWritingData>(
        __int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  *(_QWORD *)a1 = &CLanguageSpecificOptionSingleton<CHandWritingData>::`vftable';
  std::wstring::_Tidy((void **)(a1 + 192), 1, 0LL);
  v2 = *(std::_Ref_count_base **)(a1 + 184);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>(a1);
}
