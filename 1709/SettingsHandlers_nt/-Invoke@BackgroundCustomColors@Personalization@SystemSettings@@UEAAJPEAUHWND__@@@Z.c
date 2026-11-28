/*
 * XREFs of ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180143D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BackgroundCustomColorChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x18016C25C (-BackgroundCustomColorChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z @ 0x18016D324 (-GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z.c)
 *     ?Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x18016D7C4 (-Initialize@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 *     ?SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z @ 0x18016DC60 (-SetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::BackgroundCustomColors::Invoke(
        SystemSettings::Personalization::BackgroundCustomColors *this,
        HWND a2)
{
  int BackgroundColor; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned int v6; // edx
  SystemSettings::Personalization::CBackgroundSingleton *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  LPVOID v11; // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::Initialize(&v11);
  v4 = BackgroundColor;
  if ( BackgroundColor >= 0 )
  {
    v10 = 0;
    BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                        (SystemSettings::Personalization::DesktopWallpaperHelper *)&v11,
                        &v10);
    v4 = BackgroundColor;
    if ( BackgroundColor >= 0 )
    {
      v6 = *((_DWORD *)this + 65);
      if ( v10 != v6 )
      {
        BackgroundColor = SystemSettings::Personalization::DesktopWallpaperHelper::SetBackgroundColor(
                            (SystemSettings::Personalization::DesktopWallpaperHelper *)&v11,
                            v6);
        v4 = BackgroundColor;
        if ( BackgroundColor < 0 )
        {
          v5 = 779LL;
          goto LABEL_8;
        }
        SystemSettings::Personalization::CBackgroundSingleton::BackgroundCustomColorChanged(v7);
      }
      v4 = 0;
      goto LABEL_11;
    }
    v5 = 775LL;
  }
  else
  {
    v5 = 772LL;
  }
LABEL_8:
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
    (const char *)(unsigned int)BackgroundColor);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v4;
}
