/*
 * XREFs of ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18017AB90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005EFE0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180060570 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ @ 0x18017E17C (-_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18027C814 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18027D54C (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::GetProperty(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int InitialColor; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  unsigned int v13; // ecx
  const unsigned __int16 *v14; // r8
  HSTRING *v15; // r8
  int ResourceStringById; // eax
  unsigned int v17; // edi
  HSTRING v18; // rbx
  __int64 v19; // rdx
  const unsigned __int16 *v20; // r8
  HSTRING *v21; // r8
  const unsigned __int16 *v22; // r8
  HSTRING *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  int v26; // ecx
  int v27; // ecx
  HSTRING *v28; // r8
  int v29; // eax
  __int64 v30; // rdx
  HSTRING *v31; // r8
  float *v32; // [rsp+20h] [rbp-50h]
  bool v33; // [rsp+20h] [rbp-50h]
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  float v35; // [rsp+38h] [rbp-38h] BYREF
  float v36; // [rsp+3Ch] [rbp-34h] BYREF
  __int64 v37; // [rsp+40h] [rbp-30h]
  unsigned int v38[8]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v37 = -2LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803616B8, (const unsigned __int16 *)a3) )
  {
    InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
    if ( InitialColor < 0 )
    {
      v8 = 394LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)InitialColor);
      return (unsigned int)InitialColor;
    }
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 61), a3);
    if ( InitialColor < 0 )
    {
      v8 = 395LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180361518, v6) )
  {
    if ( *((_DWORD *)this + 61) == 195948557 )
    {
      InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
      if ( InitialColor < 0 )
      {
        v8 = 401LL;
        goto LABEL_4;
      }
    }
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 61), a3);
    if ( InitialColor < 0 )
    {
      v8 = 404LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362570, v10) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 61), a3);
    if ( InitialColor < 0 )
    {
      v8 = 408LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362600, v11) )
  {
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)*((unsigned int *)this + 61), (unsigned int)&string, &v36, &v35, v32);
    AccentColors::GetAccentVariants(v13, *(float *)&string, v36, v35, v33, v38);
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v38[6], a3);
    if ( InitialColor < 0 )
    {
      v8 = 419LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803625D0, v12) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorDescription",
                           &string,
                           v15);
    v17 = ResourceStringById;
    v18 = string;
    if ( ResourceStringById < 0 )
    {
      v19 = 424LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_25:
      WindowsDeleteString(v18);
      string = 0LL;
      return v17;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v17 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 425LL;
      goto LABEL_24;
    }
    goto LABEL_60;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362410, v14) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorPreviewDescription",
                           &string,
                           v21);
    v17 = ResourceStringById;
    v18 = string;
    if ( ResourceStringById < 0 )
    {
      v19 = 430LL;
      goto LABEL_24;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v17 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 431LL;
      goto LABEL_24;
    }
    goto LABEL_60;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803624C0, v20) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorPreviewText",
                           &string,
                           v23);
    v17 = ResourceStringById;
    v18 = string;
    if ( ResourceStringById < 0 )
    {
      v19 = 436LL;
      goto LABEL_24;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v17 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 437LL;
      goto LABEL_24;
    }
    goto LABEL_60;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362280, v22) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 62) != 0, a3);
    if ( InitialColor < 0 )
    {
      v8 = 441LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180361598, v24) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 240), a3);
    if ( InitialColor < 0 )
    {
      v8 = 445LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180362598, v25) )
  {
    InitialColor = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
    if ( InitialColor < 0 )
    {
      v8 = 468LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v18 = 0LL;
  string = 0LL;
  v26 = *((_DWORD *)this + 62);
  if ( v26 )
  {
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        v29 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorErrorDescription",
                &string,
                v28);
        v17 = v29;
        if ( v29 < 0 )
        {
          v30 = 461LL;
LABEL_51:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            (void *)v30,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v29);
          v18 = string;
          goto LABEL_25;
        }
        v18 = string;
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
        v17 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v19 = 462LL;
          goto LABEL_24;
        }
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v29 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorLumErrorDescription",
              &string,
              v31);
      v17 = v29;
      if ( v29 < 0 )
      {
        v30 = 457LL;
        goto LABEL_51;
      }
      v18 = string;
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v17 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v19 = 458LL;
        goto LABEL_24;
      }
    }
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    v17 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v19 = 454LL;
      goto LABEL_24;
    }
  }
LABEL_60:
  WindowsDeleteString(v18);
  string = 0LL;
  return 0LL;
}
