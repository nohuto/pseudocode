/*
 * XREFs of ?RestoreCurrentWallpaperFromRegistry@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18017A75C
 * Callers:
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18018113C (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012958 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A17BC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x1801A1CFC (-SetWallpaper@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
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

  TlsValue[1] = -2LL;
  v2 = TlsGetValue(__g_tracingTlsSlot);
  pcbData[1] = -1;
  if ( !v2 )
  {
    v2 = TlsValue;
    LODWORD(TlsValue[0]) = 0;
    pcbData[1] = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  TlsValue[2] = v2;
  if ( v2 )
    ++*v2;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *v2;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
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
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
        &asc_1803A7480[479LL - v3],
        this);
  }
  ppv = 0LL;
  v4 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 589LL;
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
    v6 = 597LL;
LABEL_34:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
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
    if ( (int)StringCchPrintfW((wchar_t *)Value, 260LL, L"%s0", L"BackgroundHistoryPath") >= 0 )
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
        v6 = 618LL;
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
    v6 = 634LL;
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
      &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
      &asc_1803A7480[v13],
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
