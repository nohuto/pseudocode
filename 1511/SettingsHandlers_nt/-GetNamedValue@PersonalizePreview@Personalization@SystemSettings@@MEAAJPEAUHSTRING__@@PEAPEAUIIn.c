/*
 * XREFs of ?GetNamedValue@PersonalizePreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18016E2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180021430 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800214F4 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x1800502A0 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1800DB7A0 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??$Start@AEAPEBG@PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@SA?AV01@AEAPEBG@Z @ 0x18016DE90 (--$Start@AEAPEBG@PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@SA-AV01@AEAPEBG@Z.c)
 *     ??1PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18016E164 (--1PersonalizePreviewGetNamedValue@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z @ 0x18016F798 (-IsPreviewVisible@Personalization@SystemSettings@@YAJPEA_N@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x18016F7C8 (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x1801758D0 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x180175920 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180175B1C (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180175C1C (-GetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAG@Z.c)
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180175EEC (-IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 *     ?GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z @ 0x1801791A0 (-GetRegBoolean@ColorSingleton@Personalization@SystemSettings@@KAJPEAUHKEY__@@PEAG1PEAE@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::PersonalizePreview::GetNamedValue(
        SystemSettings::Personalization::PersonalizePreview *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  wchar_t *StringRawBuffer; // rdi
  const unsigned __int16 *v7; // r8
  _DWORD *Value; // r14
  unsigned int v9; // ecx
  __int64 v10; // rcx
  enum BackgroundType *v11; // rdx
  const unsigned __int16 *v12; // r8
  int Wallpaper; // eax
  unsigned int v14; // edi
  __int64 v15; // rdx
  int v16; // eax
  bool *v17; // rdx
  const unsigned __int16 *v18; // r8
  int IsWallpaperDisabledDueToEaseOfAccess; // eax
  __int64 v20; // r9
  __int64 v21; // rdx
  unsigned int v22; // ecx
  int BackgroundColor; // eax
  int UInt32; // eax
  const unsigned __int16 *v25; // r8
  int Position; // eax
  bool *v27; // rdx
  int Boolean; // eax
  int IsPreviewVisible; // eax
  int v30; // eax
  const unsigned __int16 *v31; // r8
  int v32; // eax
  bool *v33; // rdx
  int v34; // eax
  int v35; // eax
  int v36; // eax
  const unsigned __int16 *v37; // r8
  HSTRING *v38; // r8
  int ResourceStringById; // eax
  HSTRING v40; // rbx
  __int64 v41; // rdx
  const WCHAR *v42; // rax
  HKEY v43; // rcx
  const unsigned __int16 *v44; // r8
  int RegBoolean; // eax
  TabletModeHelpers *v46; // rcx
  bool v47; // zf
  unsigned int v48; // eax
  unsigned int Color; // eax
  int v50; // eax
  HKEY v51; // rcx
  const unsigned __int16 *v52; // r8
  int v53; // eax
  double v54; // xmm0_8
  int Double; // eax
  HKEY v56; // rcx
  const unsigned __int16 *v57; // r8
  int v58; // eax
  unsigned int v59; // eax
  int v60; // eax
  HKEY v61; // rcx
  const unsigned __int16 *v62; // r8
  int v63; // eax
  double v64; // xmm0_8
  int v65; // eax
  const unsigned __int16 *v66; // r8
  unsigned int v67; // eax
  int v68; // eax
  const unsigned __int16 *v69; // r8
  unsigned int v70; // eax
  int v71; // eax
  const unsigned __int16 *v72; // r8
  unsigned int v73; // eax
  int v74; // eax
  HKEY v75; // rcx
  const unsigned __int16 *v76; // r8
  int v77; // eax
  double v78; // xmm0_8
  int v79; // eax
  const unsigned __int16 *v80; // r8
  unsigned int v81; // eax
  int v82; // eax
  HKEY v83; // rcx
  const unsigned __int16 *v84; // r8
  int v85; // eax
  TabletModeHelpers *v86; // rcx
  unsigned int v87; // eax
  unsigned int v88; // eax
  int v89; // eax
  HKEY v90; // rcx
  const unsigned __int16 *v91; // r8
  int v92; // eax
  TabletModeHelpers *v93; // rcx
  unsigned int v94; // eax
  __int64 v95; // rax
  int v96; // r8d
  unsigned int v97; // eax
  unsigned int v98; // eax
  int v99; // eax
  const unsigned __int16 *v100; // r8
  int v101; // eax
  int v102; // eax
  int v103; // eax
  int v104; // eax
  int v105; // eax
  int v106; // eax
  int v107; // eax
  const unsigned __int16 *v108; // r8
  int v109; // eax
  const unsigned __int16 *v110; // r8
  int v111; // eax
  const unsigned __int16 *v112; // r8
  HSTRING *v113; // r8
  const unsigned __int16 *v114; // r8
  const unsigned __int16 *v115; // rax
  int v116; // eax
  const unsigned __int16 *v117; // rcx
  int v118; // eax
  unsigned int v119; // edx
  __int64 v120; // r12
  __int64 v122; // [rsp+30h] [rbp-D8h]
  unsigned __int8 v123[8]; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v125; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v126; // [rsp+50h] [rbp-B8h]
  __int64 v127; // [rsp+58h] [rbp-B0h]
  DWORD v128; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD TlsValue[4]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v130[320]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  TlsValue[1] = -2LL;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  string = (HSTRING)StringRawBuffer;
  PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::Start<unsigned short const * &>(
    (struct wil::details::IFailureCallback *)v130,
    (const unsigned __int16 **)&string);
  Value = TlsGetValue(__g_tracingTlsSlot);
  v128 = -1;
  if ( !Value )
  {
    Value = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    v128 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      &WPP_c7b7fd2d06d0bd1c626d7e5a206298c8_Traceguids,
      &asc_1803185B0[v10],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318048, v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803181E8, v12) )
    {
      v123[0] = 0;
      IsWallpaperDisabledDueToEaseOfAccess = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                                               (SystemSettings::Personalization *)v123,
                                               v17);
      v14 = IsWallpaperDisabledDueToEaseOfAccess;
      if ( IsWallpaperDisabledDueToEaseOfAccess >= 0 )
      {
        if ( v123[0] )
        {
          v22 = 0;
          LODWORD(string) = 0;
        }
        else
        {
          BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                              (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 280),
                              (unsigned int *)&string);
          v14 = BackgroundColor;
          if ( BackgroundColor < 0 )
          {
            v20 = (unsigned int)BackgroundColor;
            v21 = 209LL;
            goto LABEL_179;
          }
          v22 = (unsigned int)string;
        }
        UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v22, a3);
        v14 = UInt32;
        if ( UInt32 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)UInt32;
        v21 = 211LL;
      }
      else
      {
        v20 = (unsigned int)IsWallpaperDisabledDueToEaseOfAccess;
        v21 = 200LL;
      }
LABEL_179:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v21,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
        (const char *)v20);
      goto LABEL_180;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318070, v18) )
    {
      Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 280),
                   (enum DESKTOP_WALLPAPER_POSITION *)&string);
      v14 = Position;
      if ( Position >= 0 )
      {
        if ( (_DWORD)string == 1 )
        {
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          v14 = Boolean;
          if ( Boolean >= 0 )
            goto LABEL_171;
          v20 = (unsigned int)Boolean;
          v21 = 220LL;
        }
        else
        {
          IsPreviewVisible = SystemSettings::Personalization::IsPreviewVisible(
                               (SystemSettings::Personalization *)v123,
                               v27);
          v14 = IsPreviewVisible;
          if ( IsPreviewVisible >= 0 )
          {
            v30 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v123[0], a3);
            v14 = v30;
            if ( v30 >= 0 )
              goto LABEL_171;
            v20 = (unsigned int)v30;
            v21 = 226LL;
          }
          else
          {
            v20 = (unsigned int)IsPreviewVisible;
            v21 = 225LL;
          }
        }
      }
      else
      {
        v20 = (unsigned int)Position;
        v21 = 216LL;
      }
      goto LABEL_179;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803180A0, v25) )
    {
      v32 = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
              (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 280),
              (enum DESKTOP_WALLPAPER_POSITION *)&string);
      v14 = v32;
      if ( v32 >= 0 )
      {
        if ( (_DWORD)string == 1 )
        {
          v35 = SystemSettings::Personalization::IsPreviewVisible((SystemSettings::Personalization *)v123, v33);
          v14 = v35;
          if ( v35 >= 0 )
          {
            v36 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v123[0], a3);
            v14 = v36;
            if ( v36 >= 0 )
              goto LABEL_171;
            v20 = (unsigned int)v36;
            v21 = 242LL;
          }
          else
          {
            v20 = (unsigned int)v35;
            v21 = 241LL;
          }
        }
        else
        {
          v34 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          v14 = v34;
          if ( v34 >= 0 )
            goto LABEL_171;
          v20 = (unsigned int)v34;
          v21 = 236LL;
        }
      }
      else
      {
        v20 = (unsigned int)v32;
        v21 = 232LL;
      }
      goto LABEL_179;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318328, v31) )
    {
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePreviewDescription",
                             &string,
                             v38);
      v14 = ResourceStringById;
      v40 = string;
      if ( ResourceStringById < 0 )
      {
        v41 = 248LL;
LABEL_60:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v41,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(v40);
        string = 0LL;
        goto LABEL_180;
      }
      v42 = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v42, a3);
      v14 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v41 = 249LL;
        goto LABEL_60;
      }
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318220, v37) )
      {
        v123[0] = 0;
        RegBoolean = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                       v43,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       L"ColorPrevalence",
                       v123);
        v46 = retaddr;
        if ( RegBoolean < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            256LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
            (const char *)(unsigned int)RegBoolean);
        if ( !v123[0] || (v47 = !TabletModeHelpers::IsTabletMode(v46), v48 = 6, !v47) )
          v48 = 214;
        Color = CImmersiveColor::GetColor(v48);
        v50 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(Color, a3);
        v14 = v50;
        if ( v50 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v50;
        v21 = 260LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318240, v44) )
      {
        v123[0] = 0;
        v53 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v51,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"EnableTransparency",
                v123);
        if ( v53 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            266LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
            (const char *)(unsigned int)v53);
        if ( v123[0] )
          v54 = DOUBLE_0_95;
        else
          v54 = DOUBLE_1_0;
        Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v54, a3);
        v14 = Double;
        if ( Double >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)Double;
        v21 = 268LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318180, v52) )
      {
        v123[0] = 0;
        v58 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v56,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"ColorPrevalence",
                v123);
        if ( v58 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            274LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
            (const char *)(unsigned int)v58);
        v59 = CImmersiveColor::GetColor(v123[0] != 0 ? 5 : 214);
        v60 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v59, a3);
        v14 = v60;
        if ( v60 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v60;
        v21 = 278LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318198, v57) )
      {
        v123[0] = 0;
        v63 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v61,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"EnableTransparency",
                v123);
        if ( v63 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            284LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
            (const char *)(unsigned int)v63);
        if ( v123[0] )
          v64 = DOUBLE_0_8;
        else
          v64 = DOUBLE_1_0;
        v65 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v64, a3);
        v14 = v65;
        if ( v65 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v65;
        v21 = 286LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803184B0, v62) )
      {
        v67 = CImmersiveColor::GetColor(0xD1u);
        v68 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v67, a3);
        v14 = v68;
        if ( v68 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v68;
        v21 = 291LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803181B8, v66) )
      {
        v70 = CImmersiveColor::GetColor(4u);
        v71 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v70, a3);
        v14 = v71;
        if ( v71 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v71;
        v21 = 296LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803181D0, v69) )
      {
        v73 = CImmersiveColor::GetColor(4u);
        v74 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v73, a3);
        v14 = v74;
        if ( v74 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v74;
        v21 = 301LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318350, v72) )
      {
        v123[0] = 0;
        v77 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v75,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"EnableTransparency",
                v123);
        if ( v77 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            307LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
            (const char *)(unsigned int)v77);
        if ( v123[0] )
          v78 = DOUBLE_0_8;
        else
          v78 = DOUBLE_1_0;
        v79 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v78, a3);
        v14 = v79;
        if ( v79 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v79;
        v21 = 309LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803184E0, v76) )
      {
        v81 = CImmersiveColor::GetColor(0);
        v82 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v81, a3);
        v14 = v82;
        if ( v82 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v82;
        v21 = 314LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318388, v80) )
      {
        v123[0] = 0;
        v85 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v83,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"ColorPrevalence",
                v123);
        v86 = retaddr;
        if ( v85 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            320LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
            (const char *)(unsigned int)v85);
        if ( TabletModeHelpers::IsTabletMode(v86) || (v87 = 4, !v123[0]) )
          v87 = 336;
        v88 = CImmersiveColor::GetColor(v87);
        v89 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v88, a3);
        v14 = v89;
        if ( v89 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v89;
        v21 = 325LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803183B0, v84) )
      {
        v123[0] = 0;
        v92 = SystemSettings::Personalization::ColorSingleton::GetRegBoolean(
                v90,
                L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                L"ColorPrevalence",
                v123);
        v93 = retaddr;
        if ( v92 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            333LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
            (const char *)(unsigned int)v92);
        if ( TabletModeHelpers::IsTabletMode(v93) || (v94 = 4, !v123[0]) )
          v94 = 336;
        v95 = CImmersiveColor::GetColor(v94);
        v96 = 30 * (unsigned __int8)v95 + 11 * BYTE2(v95) + 59 * BYTE1(v95);
        v97 = 291;
        if ( v96 >= 12750 )
          v97 = 316;
        v98 = CImmersiveColor::GetColor(v97);
        v99 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v98, a3);
        v14 = v99;
        if ( v99 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v99;
        v21 = 337LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318208, v91) )
      {
        LODWORD(string) = 0;
        v101 = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                 (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 280),
                 (enum DESKTOP_WALLPAPER_POSITION *)&string);
        v14 = v101;
        if ( v101 >= 0 )
        {
          if ( (_DWORD)string )
          {
            switch ( (_DWORD)string )
            {
              case 2:
                v103 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Fill", a3);
                v14 = v103;
                if ( v103 >= 0 )
                  goto LABEL_171;
                v20 = (unsigned int)v103;
                v21 = 350LL;
                break;
              case 3:
                v104 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"Uniform", a3);
                v14 = v104;
                if ( v104 >= 0 )
                  goto LABEL_171;
                v20 = (unsigned int)v104;
                v21 = 354LL;
                break;
              case 4:
                v105 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"UniformToFill", a3);
                v14 = v105;
                if ( v105 >= 0 )
                  goto LABEL_171;
                v20 = (unsigned int)v105;
                v21 = 358LL;
                break;
              case 1:
                v106 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3);
                v14 = v106;
                if ( v106 >= 0 )
                  goto LABEL_171;
                v20 = (unsigned int)v106;
                v21 = 362LL;
                break;
              default:
                v107 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"UniformToFill", a3);
                v14 = v107;
                if ( v107 >= 0 )
                  goto LABEL_171;
                v20 = (unsigned int)v107;
                v21 = 366LL;
                break;
            }
          }
          else
          {
            v102 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)L"None", a3);
            v14 = v102;
            if ( v102 >= 0 )
              goto LABEL_171;
            v20 = (unsigned int)v102;
            v21 = 346LL;
          }
        }
        else
        {
          v20 = (unsigned int)v101;
          v21 = 342LL;
        }
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180316F40, v100) )
      {
        v109 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        v14 = v109;
        if ( v109 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v109;
        v21 = 371LL;
        goto LABEL_179;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318420, v108) )
      {
        v111 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
        v14 = v111;
        if ( v111 >= 0 )
          goto LABEL_171;
        v20 = (unsigned int)v111;
        v21 = 375LL;
        goto LABEL_179;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318510, v110) )
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318260, v112) )
        {
          v115 = L"Visible";
          if ( !byte_1803A4248 )
            v115 = L"Collapsed";
          v116 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v115, a3);
          v14 = v116;
          if ( v116 >= 0 )
            goto LABEL_171;
          v20 = (unsigned int)v116;
          v21 = 385LL;
        }
        else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180318298, v114) )
        {
          v117 = L"Collapsed";
          if ( !byte_1803A4248 )
            v117 = L"Visible";
          v118 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v117, a3);
          v14 = v118;
          if ( v118 >= 0 )
            goto LABEL_171;
          v20 = (unsigned int)v118;
          v21 = 389LL;
        }
        else
        {
          *a3 = 0LL;
          v14 = -2147024809;
          v20 = 2147942487LL;
          v21 = 393LL;
        }
        goto LABEL_179;
      }
      string = 0LL;
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_PersonalizePerview_SampleTextContent",
                             &string,
                             v113);
      v14 = ResourceStringById;
      v40 = string;
      if ( ResourceStringById < 0 )
      {
        v41 = 380LL;
        goto LABEL_60;
      }
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v14 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v41 = 381LL;
        goto LABEL_60;
      }
    }
    WindowsDeleteString(v40);
    string = 0LL;
    goto LABEL_171;
  }
  LODWORD(string) = 0;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&string, v11);
  if ( (_DWORD)string )
  {
    if ( (_DWORD)string != 2 )
      goto LABEL_171;
    v125 = 0LL;
    v126 = 0LL;
    v127 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v125);
    v126 = -1LL;
    v127 = -1LL;
    if ( (int)SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 280),
                &v125) >= 0 )
    {
      v16 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v125, a3);
      v14 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          193LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
          (const char *)(unsigned int)v16);
        goto LABEL_18;
      }
    }
  }
  else
  {
    v125 = 0LL;
    v126 = 0LL;
    v127 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v125);
    v126 = -1LL;
    v127 = -1LL;
    Wallpaper = SystemSettings::Personalization::DesktopWallpaperHelper::GetWallpaper(
                  (SystemSettings::Personalization::PersonalizePreview *)((char *)this + 280),
                  &v125);
    v14 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v15 = 183LL;
LABEL_17:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\personalizepreview.cpp",
        (const char *)(unsigned int)Wallpaper);
LABEL_18:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v125);
      goto LABEL_180;
    }
    Wallpaper = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v125, a3);
    v14 = Wallpaper;
    if ( Wallpaper < 0 )
    {
      v15 = 184LL;
      goto LABEL_17;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v125);
LABEL_171:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v130, 0);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v119 = 5 * *Value;
    if ( v119 > 0x1E1 )
      v120 = 0LL;
    else
      v120 = 479LL - v119;
    LODWORD(v122) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_c7b7fd2d06d0bd1c626d7e5a206298c8_Traceguids,
      &asc_1803185B0[v120],
      this,
      v122);
  }
  v14 = 0;
LABEL_180:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v128);
  PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue::~PersonalizePreviewGetNamedValue((PersonalizeSettingsTelemetry::PersonalizePreviewGetNamedValue *)v130);
  return v14;
}
