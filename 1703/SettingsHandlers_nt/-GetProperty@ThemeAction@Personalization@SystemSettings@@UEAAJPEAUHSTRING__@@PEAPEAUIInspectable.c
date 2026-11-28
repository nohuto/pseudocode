/*
 * XREFs of ?GetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180194D80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180096888 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ?FindThemeInSettingsList@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAH@Z @ 0x18019E008 (-FindThemeInSettingsList@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEAH@Z.c)
 *     ?GetCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z @ 0x18019E310 (-GetCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18019E5A0 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction::GetProperty(
        SystemSettings::Personalization::ThemeAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int Boolean; // ebx
  __int64 v8; // rdx
  SystemSettings::Personalization::ThemeHelper *v10; // rcx
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  SystemSettings::Personalization::ThemeHelper *v14; // rcx
  unsigned int v15; // esi
  unsigned int CurrentThemeId; // eax
  SystemSettings::Personalization::ThemeHelper *v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v19; // [rsp+40h] [rbp+18h] BYREF
  int v20; // [rsp+48h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180361988, (const unsigned __int16 *)a3) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    if ( Boolean < 0 )
    {
      v8 = 96LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
  {
    Boolean = SystemSettings::Personalization::ThemeHelper::GetCollection(v10, a3);
    if ( Boolean < 0 )
    {
      v8 = 100LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180366828, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 240), a3);
    if ( Boolean < 0 )
    {
      v8 = 104LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803667D0, v12) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 241), a3);
    if ( Boolean < 0 )
    {
      v8 = 108LL;
      goto LABEL_4;
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803667F0, v13) )
  {
    v15 = -1;
    v19 = -1;
    CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(v14, &v20);
    Boolean = CurrentThemeId;
    if ( CurrentThemeId )
    {
      if ( (int)(CurrentThemeId + 0x80000000) >= 0 && CurrentThemeId != -2147483638 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
          (const char *)CurrentThemeId);
        return (unsigned int)Boolean;
      }
    }
    else
    {
      Boolean = SystemSettings::Personalization::ThemeHelper::FindThemeInSettingsList(v17, v20, &v19);
      if ( Boolean < 0 )
      {
        v8 = 117LL;
        goto LABEL_4;
      }
      v15 = v19;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateInt32(v15, a3);
    if ( Boolean < 0 )
    {
      v8 = 125LL;
      goto LABEL_4;
    }
  }
  return 0LL;
}
