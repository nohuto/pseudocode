/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166310
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CE20 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005771C (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180058154 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800581AC (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetNamedValue@CDataSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180059B70 (-GetNamedValue@CDataSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18006225C (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x18006BD30 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18006D4A8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x18015068C (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x180166200 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z @ 0x180166EC8 (-IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180166EF0 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x1801673A4 (-_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x18016D324 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x18016D348 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18016D534 (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18016D5A0 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x18016D8D4 (-IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x180170A74 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  enum BackgroundType *v7; // rdx
  const unsigned __int16 *v8; // r8
  int Wallpaper; // eax
  int IsWallpaperDisabledDueToEaseOfAccess; // ebx
  __int64 v11; // rdx
  int v13; // eax
  bool *v14; // rdx
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdx
  unsigned int v17; // ecx
  const unsigned __int16 *v18; // r8
  bool *v19; // rdx
  const unsigned __int16 *v20; // r8
  bool *v21; // rdx
  const unsigned __int16 *v22; // r8
  HSTRING *v23; // r8
  int ResourceStringById; // eax
  unsigned int v25; // esi
  HSTRING v26; // rbx
  __int64 v27; // rdx
  const WCHAR *StringRawBuffer; // rax
  HKEY v29; // rcx
  const unsigned __int16 *v30; // r8
  int RegBoolean; // eax
  TabletModeHelpers *v32; // rcx
  bool v33; // zf
  unsigned int v34; // eax
  unsigned int Color; // eax
  HKEY v36; // rcx
  const unsigned __int16 *v37; // r8
  int v38; // eax
  double v39; // xmm0_8
  HKEY v40; // rcx
  const unsigned __int16 *v41; // r8
  int v42; // eax
  unsigned int v43; // eax
  HKEY v44; // rcx
  const unsigned __int16 *v45; // r8
  int v46; // eax
  double v47; // xmm0_8
  const unsigned __int16 *v48; // r8
  unsigned int v49; // eax
  const unsigned __int16 *v50; // r8
  unsigned int v51; // eax
  const unsigned __int16 *v52; // r8
  unsigned int v53; // eax
  const unsigned __int16 *v54; // r8
  unsigned int v55; // eax
  SystemSettings::Personalization::PersonalizePreview *v56; // rcx
  const unsigned __int16 *v57; // r8
  unsigned int TitlebarColor; // eax
  SystemSettings::Personalization::PersonalizePreview *v59; // rcx
  const unsigned __int16 *v60; // r8
  unsigned int v61; // eax
  unsigned int v62; // edx
  unsigned int v63; // eax
  unsigned int v64; // eax
  const unsigned __int16 *v65; // r8
  const unsigned __int16 *v66; // r8
  const unsigned __int16 *v67; // r8
  const unsigned __int16 *v68; // r8
  HSTRING *v69; // r8
  const unsigned __int16 *v70; // r8
  const unsigned __int16 *v71; // rax
  const unsigned __int16 *v72; // rcx
  unsigned __int16 *v73; // [rsp+28h] [rbp-18h] BYREF
  __int64 v74; // [rsp+30h] [rbp-10h]
  __int64 v75; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  HSTRING string; // [rsp+70h] [rbp+30h] BYREF
  unsigned int v78; // [rsp+78h] [rbp+38h] BYREF

  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325968, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325A90, v8) )
    {
      LOBYTE(string) = 0;
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                                               (SystemSettings::Personalization *)&string,
                                               v14);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        if ( (_BYTE)string )
        {
          v17 = 0;
          v78 = 0;
        }
        else
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                                                   (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 312),
                                                   &v78);
          if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
          {
            v16 = 225LL;
            goto LABEL_19;
          }
          v17 = v78;
        }
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v17, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 227LL;
      }
      else
      {
        v16 = 216LL;
      }
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)IsWallpaperDisabledDueToEaseOfAccess);
      return (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803258F0, v15) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                               (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 312),
                                               (enum DESKTOP_WALLPAPER_POSITION *)&v78);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        if ( v78 == 1 )
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
            return 0LL;
          v16 = 236LL;
        }
        else
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                                   (SystemSettings::Personalization *)&string,
                                                   v19);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          {
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                                     (char)string,
                                                     a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
              return 0LL;
            v16 = 242LL;
          }
          else
          {
            v16 = 241LL;
          }
        }
      }
      else
      {
        v16 = 232LL;
      }
      goto LABEL_19;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325920, v18) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                               (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 312),
                                               (enum DESKTOP_WALLPAPER_POSITION *)&v78);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        if ( v78 == 1 )
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                                   (SystemSettings::Personalization *)&string,
                                                   v21);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          {
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                                     (char)string,
                                                     a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
              return 0LL;
            v16 = 258LL;
          }
          else
          {
            v16 = 257LL;
          }
        }
        else
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
            return 0LL;
          v16 = 252LL;
        }
      }
      else
      {
        v16 = 248LL;
      }
      goto LABEL_19;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325D50, v20) )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
                             &string,
                             v23);
      v25 = ResourceStringById;
      v26 = string;
      if ( ResourceStringById < 0 )
      {
        v27 = 264LL;
LABEL_52:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v27,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(v26);
        return v25;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
      v25 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v27 = 265LL;
        goto LABEL_52;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325A50, v22) )
      {
        LOBYTE(string) = 0;
        RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                       v29,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       L"ColorPrevalence",
                       (unsigned __int8 *)&string);
        if ( RegBoolean < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            272LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)RegBoolean);
        if ( !(_BYTE)string || (v33 = !TabletModeHelpers::IsTabletMode(v32), v34 = 6, !v33) )
          v34 = 215;
        Color = CImmersiveColor::GetColor(v34);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(Color, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 276LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325A70, v30) )
      {
        LOBYTE(string) = 0;
        v38 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v36,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"EnableTransparency",
                (unsigned __int8 *)&string);
        if ( v38 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            282LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v38);
        if ( (_BYTE)string )
          v39 = DOUBLE_0_95;
        else
          v39 = DOUBLE_1_0;
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateDouble(v39, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 284LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325A18, v37) )
      {
        LOBYTE(string) = 0;
        v42 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v40,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"ColorPrevalence",
                (unsigned __int8 *)&string);
        if ( v42 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            290LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v42);
        v43 = CImmersiveColor::GetColor((_BYTE)string != 0 ? 5 : 215);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v43, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 294LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325A30, v41) )
      {
        LOBYTE(string) = 0;
        v46 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v44,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"EnableTransparency",
                (unsigned __int8 *)&string);
        if ( v46 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            300LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
            (const char *)(unsigned int)v46);
        if ( (_BYTE)string )
          v47 = DOUBLE_0_85;
        else
          v47 = DOUBLE_1_0;
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateDouble(v47, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 303LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325C08, v45) )
      {
        v49 = CImmersiveColor::GetColor(0xD2u);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v49, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 308LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803259E8, v48) )
      {
        v51 = CImmersiveColor::GetColor(4u);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v51, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 313LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325A00, v50) )
      {
        v53 = CImmersiveColor::GetColor(4u);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v53, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 318LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325B58, v52) )
      {
        v55 = CImmersiveColor::GetColor(0);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v55, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 323LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325BB0, v54) )
      {
        TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v56);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                                 TitlebarColor,
                                                 a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 327LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325BD8, v57) )
      {
        v61 = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v59);
        v62 = BYTE2(v61) + 5 * BYTE1(v61) + 2 * (unsigned __int8)v61;
        v63 = 318;
        if ( v62 <= 0x400 )
          v63 = 292;
        v64 = CImmersiveColor::GetColor(v63);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v64, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 336LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325AB0, v60) )
      {
        LODWORD(string) = 0;
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                                 (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 312),
                                                 (enum DESKTOP_WALLPAPER_POSITION *)&string);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
        {
          if ( (_DWORD)string )
          {
            switch ( (_DWORD)string )
            {
              case 2:
                IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                         (const WCHAR *)L"Fill",
                                                         a3);
                if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
                  return 0LL;
                v16 = 349LL;
                break;
              case 3:
                IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                         (const WCHAR *)L"Uniform",
                                                         a3);
                if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
                  return 0LL;
                v16 = 353LL;
                break;
              case 4:
                IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                         (const WCHAR *)L"UniformToFill",
                                                         a3);
                if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
                  return 0LL;
                v16 = 357LL;
                break;
              case 1:
                IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                         (const WCHAR *)L"None",
                                                         a3);
                if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
                  return 0LL;
                v16 = 361LL;
                break;
              default:
                IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                         (const WCHAR *)L"UniformToFill",
                                                         a3);
                if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
                  return 0LL;
                v16 = 365LL;
                break;
            }
          }
          else
          {
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                     (const WCHAR *)L"None",
                                                     a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
              return 0LL;
            v16 = 345LL;
          }
        }
        else
        {
          v16 = 341LL;
        }
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802BB690, v65) )
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 370LL;
        goto LABEL_19;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325D08, v66) )
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v16 = 374LL;
        goto LABEL_19;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325C58, v67) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325B78, v68) )
        {
          v71 = L"Visible";
          if ( !byte_1803BAB18 )
            v71 = L"Collapsed";
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                   (const WCHAR *)v71,
                                                   a3);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
            return 0LL;
          v16 = 384LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180325AC8, v70) )
        {
          v72 = L"Collapsed";
          if ( !byte_1803BAB18 )
            v72 = L"Visible";
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                   (const WCHAR *)v72,
                                                   a3);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
            return 0LL;
          v16 = 388LL;
        }
        else
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::CDataSetting::GetNamedValue(
                                                   this,
                                                   (HSTRING)a2,
                                                   a3);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
            return 0LL;
          v16 = 392LL;
        }
        goto LABEL_19;
      }
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                             &string,
                             v69);
      v25 = ResourceStringById;
      v26 = string;
      if ( ResourceStringById < 0 )
      {
        v27 = 379LL;
        goto LABEL_52;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v25 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v27 = 380LL;
        goto LABEL_52;
      }
    }
    WindowsDeleteString(v26);
    return 0LL;
  }
  LODWORD(string) = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v7);
  if ( !(_DWORD)string )
  {
    v73 = 0LL;
    v74 = 0LL;
    v75 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
    v74 = -1LL;
    v75 = -1LL;
    Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                  (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 312),
                  &v73);
    IsWallpaperDisabledDueToEaseOfAccess = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v11 = 199LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)Wallpaper);
LABEL_8:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
      return (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
    }
    Wallpaper = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v73, a3);
    IsWallpaperDisabledDueToEaseOfAccess = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v11 = 200LL;
      goto LABEL_7;
    }
    goto LABEL_15;
  }
  if ( (_DWORD)string == 2 )
  {
    v73 = 0LL;
    v74 = 0LL;
    v75 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
    v74 = -1LL;
    v75 = -1LL;
    if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 312),
                &v73) >= 0 )
    {
      v13 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v73, a3);
      IsWallpaperDisabledDueToEaseOfAccess = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xD1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v13);
        goto LABEL_8;
      }
    }
LABEL_15:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
  }
  return 0LL;
}
