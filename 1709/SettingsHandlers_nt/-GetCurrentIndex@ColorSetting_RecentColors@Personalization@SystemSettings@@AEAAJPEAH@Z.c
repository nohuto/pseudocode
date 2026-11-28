/*
 * XREFs of ?GetCurrentIndex@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAAJPEAH@Z @ 0x180154DF8
 * Callers:
 *     ?GetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801550F0 (-GetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180155360 (-SetValue@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foun.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z @ 0x180155190 (-IsSuggestedColor@ColorSetting_RecentColors@Personalization@SystemSettings@@AEAA_NK@Z.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180170A5C (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x180170A74 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetCurrentIndex(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        int *a2)
{
  int v3; // ebx
  __int64 v5; // rcx
  int Color; // eax
  SystemSettings::Personalization::ColorSetting_RecentColors *v7; // rcx
  unsigned int v8; // edi
  unsigned int v10; // edi
  int v11; // edx
  _DWORD *v12; // rcx
  int v13; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int8 v15; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int8 v16; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int8 v17; // [rsp+51h] [rbp+19h]
  unsigned __int8 v18; // [rsp+52h] [rbp+1Ah]
  unsigned __int8 v19; // [rsp+53h] [rbp+1Bh]

  *a2 = -1;
  v3 = 0;
  v15 = 0;
  if ( (int)SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
              (HKEY)this,
              L"Control Panel\\Desktop",
              L"AutoColorization",
              &v15) < 0
    || !v15 )
  {
    Color = SystemSettings::Personalization::ColorSingleton::GetColor(v5, 3LL, &v16);
    v8 = Color;
    if ( Color < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xB5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
        (const char *)(unsigned int)Color);
      return v8;
    }
    v10 = v17 | ((v18 | ((v19 | (v16 << 8)) << 8)) << 8);
    if ( *((_BYTE *)this + 304)
      || !SystemSettings::Personalization::ColorSetting_RecentColors::IsSuggestedColor(v7, v10) )
    {
      v11 = *((_DWORD *)this + 75);
      *((_BYTE *)this + 304) = 0;
      if ( v11 > 0 )
      {
        v12 = (_DWORD *)((char *)this + 248);
        v13 = v10 & 0xFFFFFF;
        while ( v13 != (*v12 & 0xFFFFFF) )
        {
          ++v3;
          ++v12;
          if ( v3 >= v11 )
            return 0LL;
        }
        *a2 = v3;
      }
    }
    else
    {
      SystemSettings::Personalization::ColorSingleton::s_colorWasUpdatedFromHistory = 0;
    }
  }
  return 0LL;
}
