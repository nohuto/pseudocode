/*
 * XREFs of ?SetSelectedTableType@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C23C
 * Callers:
 *     ?SetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C01C (-SetSelectedLanguage@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_strin.c)
 *     ?SetValue@CBrailleTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18006C3D0 (-SetValue@CBrailleTableTypeSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006C324 (-SetStringKey@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJPEBG0AEBV-$basic_string@.c)
 *     ?UpdateTableInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJXZ @ 0x18006D440 (-UpdateTableInRegistry@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAJXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18006E82C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::SetSelectedTableType(__int64 a1, __int16 *a2)
{
  int v3; // eax
  unsigned int v4; // edi
  const char *v5; // r9
  __int64 result; // rax
  int updated; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    v3 = SystemSettings::Accessibility::CBrailleLogicSingleton::SetStringKey(
           a1,
           L"Software\\Microsoft\\Narrator\\NoRoam",
           L"BrailleTableType",
           a2);
    v4 = v3;
    if ( v3 >= 0 )
    {
      if ( &word_1804037F0 != a2 )
        std::wstring::assign(&word_1804037F0);
      updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateTableInRegistry((SystemSettings::Accessibility::CBrailleLogicSingleton *)&SystemSettings::Accessibility::g_brailleLogicSingleton);
      v8 = updated;
      if ( updated >= 0 )
      {
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x3F8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)updated);
        result = v8;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x3F6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v3);
      result = v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3FB,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v5);
  }
  return result;
}
