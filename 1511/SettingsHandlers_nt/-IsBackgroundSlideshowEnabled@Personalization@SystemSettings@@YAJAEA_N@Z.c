/*
 * XREFs of ?IsBackgroundSlideshowEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x180175E08
 * Callers:
 *     ?GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801759C0 (-GetCurrentBackgroundTypeValidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIShellItemArray@@@Z @ 0x180175B6C (-GetSlideshow@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAPEAUIShellItemArray.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180175DCC (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::IsBackgroundSlideshowEnabled(
        SystemSettings::Personalization *this,
        bool *a2)
{
  HRESULT Slideshow; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v8; // [rsp+58h] [rbp+10h] BYREF
  struct IShellItemArray *v9; // [rsp+60h] [rbp+18h] BYREF
  LPVOID v10; // [rsp+68h] [rbp+20h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v10);
  v4 = Slideshow;
  if ( Slideshow >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    Slideshow = SystemSettings::Personalization::DesktopWallpaperHelper::GetSlideshow(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&v10,
                  &v9);
    v4 = Slideshow;
    if ( Slideshow >= 0 )
    {
      Slideshow = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))v9->lpVtbl->GetCount)(v9, &v8);
      v4 = Slideshow;
      if ( Slideshow >= 0 )
      {
        *(_BYTE *)this = v8 != 0;
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 30LL;
    }
    else
    {
      v5 = 27LL;
    }
  }
  else
  {
    v5 = 26LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\backgroundcommon.cpp",
    (const char *)(unsigned int)Slideshow);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  return v4;
}
