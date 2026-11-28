/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180070190
 * Callers:
 *     ?GetTableTypesForSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800612DC (-GetTableTypesForSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJPEAP.c)
 *     ?InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180062888 (-InitializeConnectionTypeData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180062AB0 (-InitializeManufacturerList@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800632E0 (-InitializeSerialPortData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180196370 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x1801161B8 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::vector<std::wstring>::push_back(unsigned __int64 *a1, unsigned __int64 a2)
{
  _QWORD *result; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx

  result = (_QWORD *)a1[1];
  if ( a2 >= (unsigned __int64)result || *a1 > a2 )
  {
    if ( result == (_QWORD *)a1[2] )
      result = (_QWORD *)std::vector<std::wstring>::_Reserve(a1);
    v5 = (_QWORD *)a1[1];
    if ( v5 )
      result = std::wstring::wstring(v5);
  }
  else
  {
    if ( result == (_QWORD *)a1[2] )
      result = (_QWORD *)std::vector<std::wstring>::_Reserve(a1);
    v4 = (_QWORD *)a1[1];
    if ( v4 )
      result = std::wstring::wstring(v4);
  }
  a1[1] += 32LL;
  return result;
}
