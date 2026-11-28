/*
 * XREFs of ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x18019FC8C
 * Callers:
 *     ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18019D6E0 (-GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800E0E90 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18019EB38 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x1801A4E28 (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x1801A4E44 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(
        SystemSettings::Personalization::PersonalizePreview *this)
{
  int RegBoolean; // eax
  TabletModeHelpers *v2; // rcx
  __int64 v3; // rcx
  unsigned int v4; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::PersonalizePreview *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  LOBYTE(v7) = 0;
  RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                 (HKEY)this,
                 L"Software\\Microsoft\\Windows\\DWM",
                 L"ColorPrevalence",
                 (unsigned __int8 *)&v7);
  if ( RegBoolean < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xAC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
      (const char *)(unsigned int)RegBoolean);
  if ( TabletModeHelpers::IsTabletMode(v2) || !(_BYTE)v7 )
  {
    if ( (int)SystemSettings::Personalization::ColorSingleton::GetColor(v3, 7LL, &v7) < 0
      || (v4 = 333, (BYTE3(v7) | ((BYTE2(v7) | ((BYTE1(v7) | ((unsigned __int8)v7 << 8)) << 8)) << 8)) == 0xFFFFFFFF) )
    {
      v4 = 337;
    }
  }
  else
  {
    v4 = 4;
  }
  return CImmersiveColor::GetColor(v4);
}
