/*
 * XREFs of ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x1801909AC
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018F940 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180179FFC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180190540 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x18019AB8C (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x18019ABA4 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(
        SystemSettings::Personalization::PersonalizePreview *this)
{
  int RegBoolean; // eax
  TabletModeHelpers *v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // ecx
  bool v5; // bl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::PersonalizePreview *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  LOBYTE(v8) = 0;
  RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                 (HKEY)this,
                 L"Software\\Microsoft\\Windows\\DWM",
                 L"ColorPrevalence",
                 (unsigned __int8 *)&v8);
  if ( RegBoolean < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      159LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)RegBoolean);
  if ( TabletModeHelpers::IsTabletMode(v2) || !(_BYTE)v8 )
  {
    v5 = 1;
    if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(v3, 7LL, &v8) >= 0 )
      v5 = (BYTE3(v8) | ((BYTE2(v8) | ((BYTE1(v8) | ((unsigned __int8)v8 << 8)) << 8)) << 8)) == -1;
    v4 = v5 ? 338 : 334;
  }
  else
  {
    v4 = 4;
  }
  return CImmersiveColor::GetColor(v4);
}
