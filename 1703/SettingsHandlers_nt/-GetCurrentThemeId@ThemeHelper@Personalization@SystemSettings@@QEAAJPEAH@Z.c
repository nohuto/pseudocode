/*
 * XREFs of ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18019E5A0
 * Callers:
 *     ?Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180193570 (-Invoke@ThemeSave@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180194640 (-get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801946F0 (-get_IsApplicable@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194D80 (-GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18019E5E8 (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(
        SystemSettings::Personalization::ThemeHelper *this,
        int *a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = -1;
  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)&xmmword_180407590 + 1) + 88LL))(*((_QWORD *)&xmmword_180407590
                                                                                          + 1));
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0xDA,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
