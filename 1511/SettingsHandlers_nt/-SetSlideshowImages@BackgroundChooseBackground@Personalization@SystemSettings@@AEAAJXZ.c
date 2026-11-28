/*
 * XREFs of ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18014F838
 * Callers:
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x18014E640 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18015506C (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180023234 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C8878 (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x18014B7A0 (--$Start@$$$V@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@SA-AV01.c)
 *     ??1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x18014BF2C (--1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x18014D8B0 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 *     SHLoadLibraryFromKnownFolder @ 0x1801556AC (SHLoadLibraryFromKnownFolder.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x180175880 (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180175DCC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180175FDC (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x1801762C4 (-SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@.c)
 *     IsPathInLibrary @ 0x18020814C (IsPathInLibrary.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        char a2)
{
  int *Value; // r14
  unsigned int v4; // ecx
  struct IShellItemArray **v5; // rdx
  signed int ImageSourceDirectoriesFromRegistry; // r15d
  struct IShellItemArray *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  HSTRING *v11; // r8
  struct _ITEMIDLIST **StringRawBuffer; // rax
  const unsigned __int16 *v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v16; // rdx
  unsigned int v17; // edx
  __int64 v18; // r12
  int v20[2]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  struct IShellItemArray *v22; // [rsp+48h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+50h] [rbp-B8h] BYREF
  IShellItemArray *ppsiItemArray; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v26; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-90h] BYREF
  LPCITEMIDLIST rgpidl; // [rsp+80h] [rbp-88h] BYREF
  int TlsValue; // [rsp+88h] [rbp-80h] BYREF
  __int64 v31; // [rsp+90h] [rbp-78h]
  int *v32; // [rsp+98h] [rbp-70h]
  _BYTE v33[320]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v31 = -2LL;
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::Start<>(
    (PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v33,
    a2);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v25) = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    LODWORD(v25) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v32 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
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
        0x12u,
        &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
        &asc_180314900[479LL - v4],
        this);
  }
  v20[1] = 0;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
                                         (SystemSettings::Personalization *)&v22,
                                         v5);
  if ( ImageSourceDirectoriesFromRegistry < 0
    || (v7 = v22) == 0LL
    || (ImageSourceDirectoriesFromRegistry = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v22->lpVtbl->GetCount)(
                                               v22,
                                               &v20[1]),
        ImageSourceDirectoriesFromRegistry < 0) )
  {
LABEL_35:
    if ( v20[1] )
      goto LABEL_42;
    goto LABEL_36;
  }
  if ( v20[1] )
  {
    if ( v20[1] == 1 )
    {
      v26 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v7->lpVtbl->GetItemAt)(v7, 0LL, &v26) >= 0 )
      {
        pv = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v26 + 40LL))(v26, 2147844096LL, &pv) >= 0 )
        {
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
          if ( (int)SHLoadLibraryFromKnownFolder(v9, v8, v10, &v27) >= 0 )
          {
            LOBYTE(v20[0]) = 0;
            if ( (int)IsPathInLibrary((struct IShellItem *)pv, (_anonymous_namespace_ *)v20) >= 0 )
            {
              if ( LOBYTE(v20[0]) )
              {
                string = 0LL;
                WindowsDeleteString(0LL);
                string = 0LL;
                if ( (int)SystemSettings::DataModel::GetResourceStringById(
                            (SystemSettings::DataModel *)L"SystemSettings_Start_PlacesPicturesDescription",
                            &string,
                            v11) >= 0 )
                {
                  StringRawBuffer = (struct _ITEMIDLIST **)WindowsGetStringRawBuffer(string, 0LL);
                  if ( (int)SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
                              (SystemSettings::Personalization *)&rgpidl,
                              StringRawBuffer,
                              v13) >= 0 )
                  {
                    ppsiItemArray = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                    if ( SHCreateShellItemArrayFromIDLists(1u, &rgpidl, &ppsiItemArray) >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
                      v7 = ppsiItemArray;
                      if ( ppsiItemArray )
                      {
                        ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->AddRef)(ppsiItemArray);
                        v7 = ppsiItemArray;
                      }
                      v22 = v7;
                    }
                    ILFree((LPITEMIDLIST)rgpidl);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                  }
                }
                WindowsDeleteString(string);
                string = 0LL;
              }
            }
          }
          CoTaskMemFree(pv);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
    ppv = 0LL;
    ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
    if ( ImageSourceDirectoriesFromRegistry >= 0 )
    {
      ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::Enable(
                                             (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                                             1);
      if ( ImageSourceDirectoriesFromRegistry >= 0 )
        ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
                                               (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
                                               v7);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_35;
  }
LABEL_36:
  ppv = 0LL;
  v14 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 447LL;
LABEL_40:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\background.cpp",
      (const char *)(unsigned int)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_49;
  }
  v14 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
          (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
          0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 448LL;
    goto LABEL_40;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_42:
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v33, ImageSourceDirectoriesFromRegistry);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_4e8502a4b0b298599c0262a9923e9503_Traceguids,
      &asc_180314900[v18],
      this,
      ImageSourceDirectoriesFromRegistry);
  }
  v15 = ImageSourceDirectoriesFromRegistry;
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v25);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::~BackgroundChooseBackgroundSetSlideshowImages((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v33);
  return v15;
}
