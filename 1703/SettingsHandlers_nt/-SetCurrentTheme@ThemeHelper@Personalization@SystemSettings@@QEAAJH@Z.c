/*
 * XREFs of ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801A085C
 * Callers:
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801934C0 (-Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180194F70 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___ @ 0x18005AB6C (wil--ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18019E804 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::SetCurrentTheme(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2)
{
  int CustomThemeId; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  char v6; // al
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF
  char v9; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 *v11; // [rsp+70h] [rbp+8h] BYREF

  LOBYTE(qword_1804077C4) = 1;
  v11 = &SystemSettings::Personalization::g_themeHelperSingleton;
  wil::ScopeExit__lambda_452eb34ca6226ffe8f6eb263f05ba07f___((__int64)&v8, &v11);
  CustomThemeId = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(**((_QWORD **)&xmmword_180407590
                                                                                                + 1)
                                                                                             + 96LL))(
                    *((_QWORD *)&xmmword_180407590 + 1),
                    0LL,
                    a2,
                    1LL,
                    0,
                    0);
  v4 = CustomThemeId;
  if ( CustomThemeId < 0 )
  {
    v5 = 122LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)CustomThemeId);
    goto LABEL_9;
  }
  CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                    (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
                    (int *)&v11);
  v4 = CustomThemeId;
  if ( CustomThemeId < 0 )
  {
    v5 = 124LL;
    goto LABEL_5;
  }
  v6 = BYTE5(qword_1804077C4);
  if ( (_DWORD)v11 != a2 )
    v6 = 1;
  BYTE5(qword_1804077C4) = v6;
  v4 = 0;
LABEL_9:
  if ( v9 )
  {
    v9 = 0;
    *(_BYTE *)(v8 + 740) = 0;
  }
  return v4;
}
