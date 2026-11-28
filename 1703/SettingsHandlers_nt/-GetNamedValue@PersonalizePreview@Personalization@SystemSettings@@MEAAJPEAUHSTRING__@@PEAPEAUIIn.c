/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018F940
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x1800179A8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x18005E834 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18005EFE0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18005F02C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DD28 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x180071AA8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18007290C (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x1800A31B0 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x180179FFC (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z @ 0x180190518 (-IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180190540 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ @ 0x1801909AC (-_GetTitlebarColor@PersonalizePreview@Personalization@SystemSettings@@AEAAKXZ.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x180197194 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801971B8 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801973A4 (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180197410 (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180197744 (-IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x18019ABA4 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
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
  int v12; // eax
  bool *v13; // rdx
  const unsigned __int16 *v14; // r8
  __int64 v15; // rdx
  unsigned int v16; // ecx
  const unsigned __int16 *v17; // r8
  bool *v18; // rdx
  const unsigned __int16 *v19; // r8
  bool *v20; // rdx
  const unsigned __int16 *v21; // r8
  HSTRING *v22; // r8
  int ResourceStringById; // eax
  unsigned int v24; // esi
  HSTRING v25; // rbx
  __int64 v26; // rdx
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
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364418, v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364440, v8) )
    {
      LOBYTE(string) = 0;
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                                               (SystemSettings::Personalization *)&string,
                                               v13);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        if ( (_BYTE)string )
        {
          v16 = 0;
          v78 = 0;
        }
        else
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                                                   (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 296),
                                                   &v78);
          if ( IsWallpaperDisabledDueToEaseOfAccess < 0 )
          {
            v15 = 225LL;
            goto LABEL_145;
          }
          v16 = v78;
        }
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v16, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v15 = 227LL;
      }
      else
      {
        v15 = 216LL;
      }
LABEL_145:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
        (const char *)(unsigned int)IsWallpaperDisabledDueToEaseOfAccess);
      return (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803643E8, v14) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                               (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 296),
                                               (enum DESKTOP_WALLPAPER_POSITION *)&v78);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        if ( v78 == 1 )
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
            return 0LL;
          v15 = 236LL;
        }
        else
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                                   (SystemSettings::Personalization *)&string,
                                                   v18);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          {
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                                     (char)string,
                                                     a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
              return 0LL;
            v15 = 242LL;
          }
          else
          {
            v15 = 241LL;
          }
        }
      }
      else
      {
        v15 = 232LL;
      }
      goto LABEL_145;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364460, v17) )
    {
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                               (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 296),
                                               (enum DESKTOP_WALLPAPER_POSITION *)&v78);
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        if ( v78 == 1 )
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsPreviewVisible(
                                                   (SystemSettings::Personalization *)&string,
                                                   v20);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          {
            IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(
                                                     (char)string,
                                                     a3);
            if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
              return 0LL;
            v15 = 258LL;
          }
          else
          {
            v15 = 257LL;
          }
        }
        else
        {
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
            return 0LL;
          v15 = 252LL;
        }
      }
      else
      {
        v15 = 248LL;
      }
      goto LABEL_145;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364650, v19) )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
                             &string,
                             v22);
      v24 = ResourceStringById;
      v25 = string;
      if ( ResourceStringById < 0 )
      {
        v26 = 264LL;
LABEL_50:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)v26,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(v25);
        string = 0LL;
        return v24;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
      v24 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v26 = 265LL;
        goto LABEL_50;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364570, v21) )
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
        v15 = 276LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803645C0, v30) )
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
        v15 = 284LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803645A8, v37) )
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
        v15 = 294LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364508, v41) )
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
        v15 = 303LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364528, v45) )
      {
        v49 = CImmersiveColor::GetColor(0xD2u);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v49, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v15 = 308LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803644F0, v48) )
      {
        v51 = CImmersiveColor::GetColor(4u);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v51, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v15 = 313LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364558, v50) )
      {
        v53 = CImmersiveColor::GetColor(4u);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v53, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v15 = 318LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364720, v52) )
      {
        v55 = CImmersiveColor::GetColor(0);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v55, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v15 = 323LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803646D8, v54) )
      {
        TitlebarColor = SystemSettings::Personalization::PersonalizePreview::_GetTitlebarColor(v56);
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateUInt32(
                                                 TitlebarColor,
                                                 a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v15 = 327LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364740, v57) )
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
        v15 = 336LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364590, v60) )
      {
        LODWORD(string) = 0;
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                                                 (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 296),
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
                v15 = 349LL;
                break;
              case 3:
                IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                         (const WCHAR *)L"Uniform",
                                                         a3);
                if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
                  return 0LL;
                v15 = 353LL;
                break;
              case 4:
                IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                         (const WCHAR *)L"UniformToFill",
                                                         a3);
                if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
                  return 0LL;
                v15 = 357LL;
                break;
              case 1:
                IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                         (const WCHAR *)L"None",
                                                         a3);
                if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
                  return 0LL;
                v15 = 361LL;
                break;
              default:
                IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                         (const WCHAR *)L"UniformToFill",
                                                         a3);
                if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
                  return 0LL;
                v15 = 365LL;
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
            v15 = 345LL;
          }
        }
        else
        {
          v15 = 341LL;
        }
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803637D8, v65) )
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v15 = 370LL;
        goto LABEL_145;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364798, v66) )
      {
        IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
          return 0LL;
        v15 = 374LL;
        goto LABEL_145;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364770, v67) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180364618, v68) )
        {
          v71 = L"Visible";
          if ( !byte_1804074D8 )
            v71 = L"Collapsed";
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                   (const WCHAR *)v71,
                                                   a3);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
            return 0LL;
          v15 = 384LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803645E0, v70) )
        {
          v72 = L"Collapsed";
          if ( !byte_1804074D8 )
            v72 = L"Visible";
          IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                   (const WCHAR *)v72,
                                                   a3);
          if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
            return 0LL;
          v15 = 388LL;
        }
        else
        {
          *a3 = 0LL;
          IsWallpaperDisabledDueToEaseOfAccess = -2147024809;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x78F,
            (__int64)"internal\\Shell\\inc\\SettingHandlersBaseCore.h",
            (const char *)0x80070057LL);
          v15 = 392LL;
        }
        goto LABEL_145;
      }
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                             &string,
                             v69);
      v24 = ResourceStringById;
      v25 = string;
      if ( ResourceStringById < 0 )
      {
        v26 = 379LL;
        goto LABEL_50;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v24 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v26 = 380LL;
        goto LABEL_50;
      }
    }
    WindowsDeleteString(v25);
    string = 0LL;
    return 0LL;
  }
  LODWORD(string) = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v7);
  if ( (_DWORD)string )
  {
    if ( (_DWORD)string != 2 )
      return 0LL;
    v73 = 0LL;
    v74 = 0LL;
    v75 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
    v74 = -1LL;
    v75 = -1LL;
    if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 296),
                &v73) >= 0 )
    {
      v12 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v73, a3);
      IsWallpaperDisabledDueToEaseOfAccess = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xD1,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\personalizepreview.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_8;
      }
    }
LABEL_14:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
    return 0LL;
  }
  v73 = 0LL;
  v74 = 0LL;
  v75 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v73);
  v74 = -1LL;
  v75 = -1LL;
  Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 296),
                &v73);
  IsWallpaperDisabledDueToEaseOfAccess = Wallpaper;
  if ( Wallpaper >= 0 )
  {
    Wallpaper = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v73, a3);
    IsWallpaperDisabledDueToEaseOfAccess = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v11 = 200LL;
      goto LABEL_7;
    }
    goto LABEL_14;
  }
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
