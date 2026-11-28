/*
 * XREFs of ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18014F2B0
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18015506C (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180175DCC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x180176370 (-SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::RestoreCurrentWallpaperFromRegistry(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  _DWORD *v2; // rdi
  unsigned int v3; // ecx
  int v4; // eax
  signed int v5; // ebx
  __int64 v6; // rdx
  LSTATUS ValueW; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rsi
  __int64 v10; // rax
  LSTATUS v11; // eax
  unsigned int v12; // edx
  __int64 v13; // r14
  PVOID pvData; // [rsp+30h] [rbp-D8h]
  DWORD pcbData[2]; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD TlsValue[4]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR FileName[264]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Value[264]; // [rsp+288h] [rbp+180h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4D0h] [rbp+3C8h]

  TlsValue[2] = -2LL;
  v2 = TlsGetValue(__g_tracingTlsSlot);
  pcbData[1] = -1;
  if ( !v2 )
  {
    v2 = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    pcbData[1] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[1] = v2;
  if ( v2 )
    ++*v2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *v2;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
        &asc_180314900[479LL - v3],
        this);
  }
  ppv = 0LL;
  v4 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 575LL;
LABEL_33:
    v8 = (unsigned int)v4;
    goto LABEL_34;
  }
  pcbData[0] = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
             L"CurrentWallpaperPath",
             2u,
             0LL,
             FileName,
             pcbData);
  v5 = ValueW;
  if ( ValueW )
  {
    FileName[0] = 0;
    if ( ValueW > 0 )
      v5 = (unsigned __int16)ValueW | 0x80070000;
  }
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v6 = 583LL;
LABEL_34:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)v8);
    goto LABEL_42;
  }
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( FileName[v10] );
  if ( !v10 || GetFileAttributesW(FileName) == -1 )
  {
    if ( (int)StringCchPrintfW((unsigned __int16 *)Value, 260LL, L"%s0", L"BackgroundHistoryPath") >= 0 )
    {
      pcbData[0] = 520;
      v11 = RegGetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              Value,
              2u,
              0LL,
              FileName,
              pcbData);
      v5 = v11;
      if ( v11 )
      {
        FileName[0] = 0;
        if ( v11 > 0 )
          v5 = (unsigned __int16)v11 | 0x80070000;
      }
      if ( v5 < 0 )
      {
        v8 = (unsigned int)v5;
        v6 = 604LL;
        goto LABEL_34;
      }
    }
    do
      ++v9;
    while ( FileName[v9] );
    if ( !v9 || GetFileAttributesW(FileName) == -1 )
      ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", FileName, 0x104u);
  }
  v4 = SystemSettings::Personalization::DesktopWallpaperHelper::SetWallpaper(
         (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
         (const unsigned __int16 *)FileName);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 620LL;
    goto LABEL_33;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v12 = 5 * *v2;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    LODWORD(pvData) = 0;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Bu,
      &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
      &asc_180314900[v13],
      this,
      pvData);
  }
  v5 = 0;
LABEL_42:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  if ( v2 )
    --*v2;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&pcbData[1]);
  return (unsigned int)v5;
}
