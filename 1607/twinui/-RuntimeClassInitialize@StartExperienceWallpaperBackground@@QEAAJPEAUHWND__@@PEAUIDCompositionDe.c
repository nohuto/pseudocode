/*
 * XREFs of ?RuntimeClassInitialize@StartExperienceWallpaperBackground@@QEAAJPEAUHWND__@@PEAUIDCompositionDevice@@@Z @ 0x18003E870
 * Callers:
 *     ??$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@@Details@WRL@Microsoft@@YAJPEAPEAVStartExperienceWallpaperBackground@@AEAPEAUHWND__@@AEAPEAUIDCompositionDevice@@@Z @ 0x18003E3DC (--$MakeAndInitialize@VStartExperienceWallpaperBackground@@V1@AEAPEAUHWND__@@AEAPEAUIDComposition.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotification@@@Z @ 0x180025074 (--4-$ComPtr@UIVirtualDesktopNotification@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotific.c)
 *     ?_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18003E60C (-_RebuildScene@StartExperienceWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Template_q @ 0x18006E17C (Template_q.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     Template_dddd @ 0x180196CDC (Template_dddd.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::RuntimeClassInitialize(
        StartExperienceWallpaperBackground *this,
        HWND a2,
        struct IDCompositionDevice *a3)
{
  unsigned int v4; // esi
  HWND v5; // rcx
  int v6; // ecx
  int Error; // ebx
  __int64 v8; // rdi
  int v9; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-30h]
  int v14; // [rsp+30h] [rbp-20h]
  tagRECT Rect; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  *((_QWORD *)this + 3) = a2;
  v4 = 0;
  Microsoft::WRL::ComPtr<IVirtualDesktopNotification>::operator=((__int64 *)this + 4, (__int64)a3);
  v5 = (HWND)*((_QWORD *)this + 3);
  Rect = 0LL;
  if ( GetWindowRect(v5, &Rect) )
  {
    Error = 0;
    v14 = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v14 = Error;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    Template_dddd(
      v6,
      (unsigned int)&WallpaperBackground_SceneInitialization_Start,
      Rect.left,
      Rect.top,
      Rect.right,
      Rect.bottom);
    Error = v14;
  }
  if ( Error < 0 )
  {
    v11 = (unsigned int)Error;
    v12 = 46LL;
  }
  else
  {
    Error = *((_DWORD *)this + 12);
    v14 = Error;
    if ( Error < 0 )
    {
      v11 = (unsigned int)Error;
      v12 = 49LL;
    }
    else
    {
      v8 = *((_QWORD *)this + 4);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)this + 40);
      v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 56LL))(v8, (char *)this + 40);
      v14 = v9;
      Error = v9;
      if ( v9 < 0 )
      {
        v12 = 51LL;
      }
      else
      {
        v9 = StartExperienceWallpaperBackground::_RebuildScene(this, &Rect);
        v14 = v9;
        Error = v9;
        if ( v9 >= 0 )
          goto LABEL_9;
        v12 = 53LL;
      }
      v11 = (unsigned int)v9;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"shell\\twinui\\wallpaperbackground\\startexperiencewallpaperbackground.cpp",
    (const char *)v11,
    v13);
  v4 = Error;
  Error = v14;
LABEL_9:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_q(
      Microsoft_Windows_Immersive_ShellHandle,
      &WallpaperBackground_SceneInitialization_Stop,
      (unsigned int)Error);
  return v4;
}
