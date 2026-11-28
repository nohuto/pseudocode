/*
 * XREFs of ?Invoke@CBrailleSelectDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180068D00
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006D188 (-UpdateSelectedDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_stri.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x18006E9C0 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleSelectDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleSelectDeviceSetting *this,
        HWND a2)
{
  char *v2; // rbx
  __int64 v3; // rcx
  int updated; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 208;
  if ( (unsigned int)std::wstring::compare(&word_180403690, (char *)this + 208) )
  {
    updated = SystemSettings::Accessibility::CBrailleLogicSingleton::UpdateSelectedDevice(v3, v2);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x689,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)updated,
        v6);
  }
  return 0LL;
}
