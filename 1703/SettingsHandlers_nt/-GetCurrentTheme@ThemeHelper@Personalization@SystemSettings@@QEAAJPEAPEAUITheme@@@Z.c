/*
 * XREFs of ?GetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUITheme@@@Z @ 0x18019E51C
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180192B80 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x18019E5E8 (-GetCurrentThemeName@ThemeHelper@Personalization@SystemSettings@@QEAAJAEAV-$unique_any_t@V-$uniq.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetCurrentTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        struct ITheme **a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::ThemeHelper *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  v3 = (*(__int64 (__fastcall **)(_QWORD, SystemSettings::Personalization::ThemeHelper **))(**((_QWORD **)&xmmword_180407590
                                                                                             + 1)
                                                                                          + 88LL))(
         *((_QWORD *)&xmmword_180407590 + 1),
         &v7);
  if ( v3 < 0 )
  {
    v4 = 186LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v3);
    return (unsigned int)v3;
  }
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct ITheme **))(**((_QWORD **)&xmmword_180407590 + 1) + 72LL))(
         *((_QWORD *)&xmmword_180407590 + 1),
         (unsigned int)v7,
         a2);
  if ( v3 < 0 )
  {
    v4 = 187LL;
    goto LABEL_3;
  }
  return 0LL;
}
