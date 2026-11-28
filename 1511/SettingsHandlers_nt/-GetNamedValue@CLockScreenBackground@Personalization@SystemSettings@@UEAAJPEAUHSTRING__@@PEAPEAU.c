/*
 * XREFs of ?GetNamedValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015F520
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x180179C70 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801F5340 (-GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::GetNamedValue(
        SystemSettings::Personalization::CLockScreenBackground *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  enum LockScreenBackgroundType *v6; // rdx
  const unsigned __int16 *v7; // r8
  int Boolean; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  unsigned int v14; // edi
  HSTRING v15; // rbx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803158D8, (const unsigned __int16 *)a3) )
  {
    SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&string, v6);
    if ( (_DWORD)string == 1 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
      v9 = Boolean;
      if ( Boolean < 0 )
      {
        v10 = 210LL;
LABEL_5:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenhistory.cpp",
          (const char *)(unsigned int)Boolean);
        return v9;
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      v9 = Boolean;
      if ( Boolean < 0 )
      {
        v10 = 214LL;
        goto LABEL_5;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803165E0, v7) )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreen_BackgroundHistoryTitle",
                           &string,
                           v12);
    v14 = ResourceStringById;
    v15 = string;
    if ( ResourceStringById < 0 )
    {
      v16 = 220LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lockscreenhistory.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v15);
      string = 0LL;
      return v14;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v14 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 221LL;
      goto LABEL_13;
    }
    WindowsDeleteString(v15);
    string = 0LL;
  }
  else
  {
    Boolean = CImageWithHistorySetting::GetNamedValue(this, (HSTRING)a2, a3);
    v9 = Boolean;
    if ( Boolean < 0 )
    {
      v10 = 225LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
