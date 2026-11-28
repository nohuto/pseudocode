/*
 * XREFs of ?SetCurrentTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801763C0
 * Callers:
 *     ?Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801696F0 (-Invoke@ThemeRevertToCustom@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016B140 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180174394 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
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
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  SystemSettings::Personalization::ThemeHelper *v9; // [rsp+70h] [rbp+8h] BYREF

  v9 = this;
  LOBYTE(qword_1803BAE04) = 1;
  CustomThemeId = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD))(**((_QWORD **)&xmmword_1803BABD0
                                                                                                + 1)
                                                                                             + 96LL))(
                    *((_QWORD *)&xmmword_1803BABD0 + 1),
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
                    (int *)&v9);
  v4 = CustomThemeId;
  if ( CustomThemeId < 0 )
  {
    v5 = 124LL;
    goto LABEL_5;
  }
  v6 = BYTE5(qword_1803BAE04);
  if ( (_DWORD)v9 != a2 )
    v6 = 1;
  BYTE5(qword_1803BAE04) = v6;
  v4 = 0;
LABEL_9:
  LOBYTE(qword_1803BAE04) = 0;
  return v4;
}
