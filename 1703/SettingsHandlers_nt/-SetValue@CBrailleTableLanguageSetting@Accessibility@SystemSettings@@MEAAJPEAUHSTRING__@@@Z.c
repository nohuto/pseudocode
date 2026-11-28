/*
 * XREFs of ?SetValue@CBrailleTableLanguageSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006C370
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?SetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C01C (-SetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_strin.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageSetting::SetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageSetting *this,
        HSTRING a2)
{
  void **StringRawBuffer; // rax
  __int64 v3; // rcx
  unsigned int v4; // ebx
  void *v6[4]; // [rsp+20h] [rbp-38h] BYREF

  StringRawBuffer = (void **)WindowsGetStringRawBuffer(a2, 0LL);
  std::wstring::wstring(v6, StringRawBuffer);
  v4 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetSelectedLanguage(v3, (__int16 *)v6);
  std::wstring::_Tidy(v6, 1, 0LL);
  return v4;
}
