/*
 * XREFs of ?get_IsApplicable@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180174240
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z @ 0x1801971B8 (-GetCurrentBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4BackgroundType@@@Z.c)
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1801973A4 (-GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180197634 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801977A4 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::Background_SuggestedColors::get_IsApplicable(
        SystemSettings::Personalization::Background_SuggestedColors *this,
        enum BackgroundType *a2)
{
  unsigned __int8 v3; // di
  bool *v4; // rdx
  int IsWallpaperEnabled; // eax
  unsigned int v6; // ebx
  int Position; // eax
  __int64 v8; // rdx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  LPVOID ppv[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v13; // [rsp+70h] [rbp+30h] BYREF
  int v14; // [rsp+78h] [rbp+38h] BYREF

  ppv[1] = (LPVOID)-2LL;
  SystemSettings::Personalization::GetCurrentBackgroundTypeUnvalidated((SystemSettings::Personalization *)&v10, a2);
  v3 = 1;
  v13 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v13, v4);
  v6 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    ppv[0] = 0LL;
    Position = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(ppv);
    v6 = Position;
    if ( Position >= 0 )
    {
      v14 = 3;
      Position = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                   (SystemSettings::Personalization::DesktopWallpaperHelper *)ppv,
                   (enum DESKTOP_WALLPAPER_POSITION *)&v14);
      v6 = Position;
      if ( Position >= 0 )
      {
        if ( (!v13 || v10 != 1) && v14 != 3 && v14 )
          v3 = 0;
        *(_BYTE *)a2 = v3;
        v6 = 0;
        goto LABEL_14;
      }
      v8 = 1227LL;
    }
    else
    {
      v8 = 1225LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)Position);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)ppv);
    return v6;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x4C6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)IsWallpaperEnabled);
  return v6;
}
