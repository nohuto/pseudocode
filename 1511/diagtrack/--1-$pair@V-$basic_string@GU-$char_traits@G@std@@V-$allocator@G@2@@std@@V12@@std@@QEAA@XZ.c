/*
 * XREFs of ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@XZ @ 0x1800066BC
 * Callers:
 *     ??1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800040B8 (--1CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800067C8 (--1CSettingsManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x18002EB74 (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@UCaseInsensitiveLessT.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAAAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEBV21@@Z @ 0x180085C1C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::_CAsimovUploader_::_1_::dtor$7 @ 0x18008D216 (_Microsoft--Diagnostics--CAsimovUploader--_CAsimovUploader_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CSettingsManager::_CSettingsManager_::_1_::dtor$9 @ 0x18008D456 (_Microsoft--Diagnostics--CSettingsManager--_CSettingsManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CSettingsManager::CSettingsManager_::_1_::dtor$9 @ 0x18008DFE2 (_Microsoft--Diagnostics--CSettingsManager--CSettingsManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$7 @ 0x18008F2C2 (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$7.c)
 *     _std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::less_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_________::operator[]_::_1_::dtor$1 @ 0x180091B10 (_std--map_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--al_ea_180091B10.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

__int64 __fastcall std::pair<std::wstring,std::wstring>::~pair<std::wstring,std::wstring>(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx

  LOBYTE(a2) = 1;
  std::wstring::_Tidy(a1 + 32, a2, 0LL);
  LOBYTE(v3) = 1;
  return std::wstring::_Tidy(a1, v3, 0LL);
}
