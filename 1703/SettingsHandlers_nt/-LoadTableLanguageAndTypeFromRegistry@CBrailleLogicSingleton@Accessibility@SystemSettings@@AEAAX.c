/*
 * XREFs of ?LoadTableLanguageAndTypeFromRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x180069408
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180069A10 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180052088 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C324 (-SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV-$basic_string@.c)
 *     ?UpdateTableInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJXZ @ 0x18006D440 (-UpdateTableInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJXZ.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18006DD58 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::LoadTableLanguageAndTypeFromRegistry(
        void **this)
{
  unsigned __int32 USValueW; // eax
  unsigned __int32 v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int pcbData; // [rsp+20h] [rbp-248h]
  unsigned int pcbDataa; // [rsp+20h] [rbp-248h]
  DWORD v8; // [rsp+40h] [rbp-228h] BYREF
  DWORD v9[3]; // [rsp+44h] [rbp-224h] BYREF
  _BYTE Src[256]; // [rsp+50h] [rbp-218h] BYREF
  _BYTE pvData[256]; // [rsp+150h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v8 = 256;
  USValueW = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleLanguage", 0LL, pvData, &v8, 0, 0LL, 0);
  if ( USValueW )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x287,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)USValueW,
      pcbData);
  v9[0] = 256;
  v3 = SHRegGetUSValueW(L"Software\\Microsoft\\Narrator\\NoRoam", L"BrailleTableType", 0LL, Src, v9, 0, 0LL, 0);
  if ( v3 )
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      (void *)0x293,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)v3,
      pcbDataa);
  std::wstring::assign(this + 66, Src);
  std::wstring::assign(this + 62, pvData);
  if ( !this[64] || !this[68] )
  {
    std::wstring::assign(this + 62, L"SystemSettings_Accessibility_Braille_Language_English_UEB");
    std::wstring::assign(this + 66, L"SystemSettings_Accessibility_Braille_TableType_Grade1");
    SystemSettings::Accessibility::CBrailleLogicSingleton::SetStringKey(
      v4,
      L"Software\\Microsoft\\Narrator\\NoRoam",
      L"BrailleLanguage",
      this + 62);
    SystemSettings::Accessibility::CBrailleLogicSingleton::SetStringKey(
      v5,
      L"Software\\Microsoft\\Narrator\\NoRoam",
      L"BrailleTableType",
      this + 66);
    SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateTableInRegistry((SystemSettings::Accessibility::CBrailleLogicSingleton *)this);
  }
}
