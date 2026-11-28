/*
 * XREFs of ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x18048CE54
 * Callers:
 *     ??$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@PEAUIDCompositionDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVStartExperienceWallpaperBackground@@AEAPEAUHWND__@@$$QEAPEAUIDCompositionDevice@@@Z @ 0x18025F4F8 (--$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@PEAUIDCompositionDev.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Template_q @ 0x1800818DC (Template_q.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?RebuildScene@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z @ 0x18048CDF4 (-RebuildScene@StartExperienceWallpaperBackground@@AEAAJAEBUtagRECT@@@Z.c)
 *     Template_dddd @ 0x18048CF64 (Template_dddd.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::RuntimeClassInitialize(
        StartExperienceWallpaperBackground *this,
        HWND__ *hostWindow,
        IDCompositionDevice *device)
{
  signed int updated; // eax
  HWND__ *m_hostWindow; // rcx
  signed int v6; // edi
  const _EVENT_DESCRIPTOR *v7; // rdx
  unsigned __int64 v8; // rcx
  HRESULT Error; // ebx
  HRESULT hr; // [rsp+30h] [rbp-20h]
  Geometry::CRect hostRect; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]

  this->m_hostWindow = hostWindow;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(&this->m_device, device);
  updated = UpdateWallpaperTransition(WALLPAPER_TRANSITION_SETWALLPAPERONSTART, 1LL);
  m_hostWindow = this->m_hostWindow;
  v6 = updated;
  hostRect = 0LL;
  if ( GetWindowRect(m_hostWindow, &hostRect) )
  {
    Error = 0;
    hr = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    hr = Error;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
  {
    Template_dddd(v8, v7, hostRect.left, hostRect.top, hostRect.right, hostRect.bottom);
    Error = hr;
  }
  if ( Error >= 0 )
  {
    this->m_wallpaperSeparatedFromIcons = v6 >= 0;
    if ( v6 >= 0 )
      v6 = StartExperienceWallpaperBackground::RebuildScene(this, &hostRect);
    Error = v6;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x28u,
      "shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
      Error);
    v6 = hr;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &WallpaperBackground_SceneInitialization_Stop, v6);
  return (unsigned int)Error;
}
