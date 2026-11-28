/*
 * XREFs of ?SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C324
 * Callers:
 *     ?LoadTableLanguageAndTypeFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180069408 (-LoadTableLanguageAndTypeFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAX.c)
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x1800697B0 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?SetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C01C (-SetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_strin.c)
 *     ?SetSelectedTableType@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C23C (-SetSelectedTableType@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006CD64 (-UpdateConfigurationInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$b.c)
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006D188 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?UpdateTableInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJXZ @ 0x18006D440 (-UpdateTableInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::SetStringKey(
        __int64 a1,
        const WCHAR *a2,
        const WCHAR *a3,
        _QWORD *a4)
{
  __int64 v4; // rax
  LSTATUS result; // eax

  v4 = a4[2];
  if ( a4[3] >= 8uLL )
    a4 = (_QWORD *)*a4;
  result = SHRegSetUSValueW(a2, a3, 1u, a4, 2 * v4, 2u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
