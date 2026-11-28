/*
 * XREFs of ?GetNamedValue@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018EE70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x1801A55C0 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180222910 (-GetNamedValue@CImageWithHistorySetting@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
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
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A8788, (const unsigned __int16 *)a3) )
  {
    SystemSettings::Personalization::GetCurrentLockScreenBackgroundType((SystemSettings::Personalization *)&string, v6);
    if ( (_DWORD)string == 1 )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
      v9 = Boolean;
      if ( Boolean < 0 )
      {
        v10 = 251LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhistory.cpp",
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
        v10 = 255LL;
        goto LABEL_5;
      }
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803A97D0, v7) )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_LockScreen_BackgroundHistoryTitle",
                           &string,
                           v12);
    v14 = ResourceStringById;
    v15 = string;
    if ( ResourceStringById < 0 )
    {
      v16 = 261LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenhistory.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(v15);
      string = 0LL;
      return v14;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v14 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 262LL;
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
      v10 = 266LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
