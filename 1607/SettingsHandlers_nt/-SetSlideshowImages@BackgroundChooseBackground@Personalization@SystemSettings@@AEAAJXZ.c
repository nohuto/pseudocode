/*
 * XREFs of ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18017B1E0
 * Callers:
 *     ?HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180178A30 (-HandleNotification@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAXW4Background.c)
 *     ?UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z @ 0x18018113C (-UpdateWallpaper@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJ_K@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$Start@$$V@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@SA?AV01@XZ @ 0x180174D40 (--$Start@$$V@BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@SA-AV01@.c)
 *     ??1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ @ 0x180175E98 (--1BackgroundChooseBackgroundSetSlideshowImages@PersonalizeSettingsTelemetry@@QEAA@XZ.c)
 *     ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x180177CB8 (-GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z.c)
 *     ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x180179624 (-IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017DA34 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     SHLoadLibraryFromKnownFolder @ 0x180181EEC (SHLoadLibraryFromKnownFolder.c)
 *     ?Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x1801A12D0 (-Enable@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x1801A17BC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801A19CC (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@Z @ 0x1801A1CA4 (-SetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAUIShellItemArray@@@.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::SetSlideshowImages(
        SystemSettings::Personalization::BackgroundChooseBackground *this)
{
  const ITEMIDLIST *Value; // rdi
  unsigned int v3; // ecx
  struct IShellItemArray **v4; // rdx
  int ImageSourceDirectoriesFromRegistry; // esi
  struct IShellItemArray *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r8d
  unsigned __int16 **v11; // r9
  HSTRING *v12; // r8
  struct _ITEMIDLIST **StringRawBuffer; // rax
  const unsigned __int16 *v14; // r8
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  unsigned int v18; // edx
  __int64 v19; // r14
  unsigned __int8 v21[8]; // [rsp+38h] [rbp-D0h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-C8h] BYREF
  struct IShellItemArray *v23; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h] BYREF
  IShellItemArray *ppsiItemArray; // [rsp+58h] [rbp-B0h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A8h] BYREF
  struct IShellLibrary *v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-90h] BYREF
  int TlsValue; // [rsp+80h] [rbp-88h] BYREF
  LPCITEMIDLIST rgpidl[4]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v32[320]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  rgpidl[1] = (LPCITEMIDLIST)-2LL;
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::Start<>((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v32);
  Value = (const ITEMIDLIST *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v24) = -1;
  if ( !Value )
  {
    Value = (const ITEMIDLIST *)&TlsValue;
    TlsValue = 0;
    LODWORD(v24) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  rgpidl[2] = Value;
  if ( Value )
    ++*(_DWORD *)&Value->mkid.cb;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)&Value->mkid.cb;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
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
        0x12u,
        &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
        &asc_1803A7480[479LL - v3],
        this);
  }
  *(_DWORD *)&v21[4] = 0;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  ImageSourceDirectoriesFromRegistry = SystemSettings::Personalization::RetrieveImageSourceDirectoriesFromRegistry(
                                         (SystemSettings::Personalization *)&v23,
                                         v4);
  if ( ImageSourceDirectoriesFromRegistry < 0
    || (v6 = v23) == 0LL
    || (ImageSourceDirectoriesFromRegistry = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned __int8 *))v23->lpVtbl->GetCount)(
                                               v23,
                                               &v21[4]),
        ImageSourceDirectoriesFromRegistry < 0) )
  {
LABEL_35:
    if ( *(_DWORD *)&v21[4] )
      goto LABEL_42;
    goto LABEL_36;
  }
  if ( *(_DWORD *)&v21[4] )
  {
    if ( *(_DWORD *)&v21[4] == 1 )
    {
      v28 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      if ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))v6->lpVtbl->GetItemAt)(v6, 0LL, &v28) >= 0 )
      {
        pv = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v28 + 40LL))(v28, 2147844096LL, &pv) >= 0 )
        {
          v27 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
          if ( (int)SHLoadLibraryFromKnownFolder(v8, v7, v9, &v27) >= 0 )
          {
            v21[0] = 0;
            if ( (int)IsPathInLibrary((const unsigned __int16 *)pv, v27, v10, v11, v21) >= 0 )
            {
              if ( v21[0] )
              {
                string = 0LL;
                WindowsDeleteString(0LL);
                string = 0LL;
                if ( (int)SystemSettings::DataModel::GetResourceStringById(
                            (const WCHAR *)L"SystemSettings_Start_PlacesPicturesDescription",
                            &string,
                            v12) >= 0 )
                {
                  StringRawBuffer = (struct _ITEMIDLIST **)WindowsGetStringRawBuffer(string, 0LL);
                  if ( (int)SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
                              (SystemSettings::Personalization *)rgpidl,
                              StringRawBuffer,
                              v14) >= 0 )
                  {
                    ppsiItemArray = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                    if ( SHCreateShellItemArrayFromIDLists(1u, rgpidl, &ppsiItemArray) >= 0 )
                    {
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
                      v6 = ppsiItemArray;
                      if ( ppsiItemArray )
                      {
                        ((void (__fastcall *)(IShellItemArray *))ppsiItemArray->lpVtbl->AddRef)(ppsiItemArray);
                        v6 = ppsiItemArray;
                      }
                      v23 = v6;
                    }
                    ILFree((LPITEMIDLIST)rgpidl[0]);
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppsiItemArray);
                  }
                }
                WindowsDeleteString(string);
                string = 0LL;
              }
            }
          }
          CoTaskMemFree(pv);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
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
                                               v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_35;
  }
LABEL_36:
  ppv = 0LL;
  v15 = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&ppv);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 455LL;
LABEL_40:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    goto LABEL_49;
  }
  v15 = SystemSettings::Personalization::DesktopWallpaperHelper::SetSlideshow(
          (SystemSettings::Personalization::DesktopWallpaperHelper *)&ppv,
          0LL);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = 456LL;
    goto LABEL_40;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_42:
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v32,
    (unsigned int)ImageSourceDirectoriesFromRegistry);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v18 = 5 * *(_DWORD *)&Value->mkid.cb;
    if ( v18 > 0x1E1 )
      v19 = 0LL;
    else
      v19 = 479LL - v18;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      &WPP_7372ceec440534133e0f9a31084b213c_Traceguids,
      &asc_1803A7480[v19],
      this,
      ImageSourceDirectoriesFromRegistry);
  }
  v16 = ImageSourceDirectoriesFromRegistry;
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  if ( Value )
    --*(_DWORD *)&Value->mkid.cb;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v24);
  PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages::~BackgroundChooseBackgroundSetSlideshowImages((PersonalizeSettingsTelemetry::BackgroundChooseBackgroundSetSlideshowImages *)v32);
  return v16;
}
