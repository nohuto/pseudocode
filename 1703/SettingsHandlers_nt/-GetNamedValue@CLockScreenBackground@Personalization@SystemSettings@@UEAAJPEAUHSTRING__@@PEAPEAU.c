/*
 * XREFs of ?GetNamedValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801824A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005EFE0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18019B198 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801DB230 (-GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::CLockScreenBackground::GetNamedValue(
        SystemSettings::Personalization::CLockScreenBackground *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  enum LockScreenBackgroundType *v6; // rdx
  const unsigned __int16 *v7; // r8
  int Boolean; // ebx
  __int64 v9; // rdx
  HSTRING *v11; // r8
  int ResourceStringById; // eax
  unsigned int v13; // edi
  HSTRING v14; // rbx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180361988, (const unsigned __int16 *)a3) )
  {
    SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&string, v6);
    if ( (_DWORD)string == 1 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
      if ( Boolean < 0 )
      {
        v9 = 252LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhistory.cpp",
          (const char *)(unsigned int)Boolean);
        return (unsigned int)Boolean;
      }
    }
    else
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      if ( Boolean < 0 )
      {
        v9 = 256LL;
        goto LABEL_5;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362CF0, v7) )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreen_BackgroundHistoryTitle",
                           &string,
                           v11);
    v13 = ResourceStringById;
    v14 = string;
    if ( ResourceStringById < 0 )
    {
      v15 = 262LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhistory.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v14);
      string = 0LL;
      return v13;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v13 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v15 = 263LL;
      goto LABEL_13;
    }
    WindowsDeleteString(v14);
    string = 0LL;
  }
  else
  {
    Boolean = CImageWithHistorySetting::GetNamedValue(this, (HSTRING)a2, a3);
    if ( Boolean < 0 )
    {
      v9 = 267LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
