/*
 * XREFs of ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x1800CA538
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18004FB28 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180445CA0 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ @ 0x180061830 (-InternalRelease@-$ComPtr@UIPropertyBag@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180064F10 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800CC188 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall CDesktopWallpaper::Initialize(CDesktopWallpaper *this)
{
  HWND v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9

  if ( !*((_BYTE *)this + 1073) )
  {
    *((_BYTE *)this + 1073) = 1;
    v2 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0LL, 134217856LL, 0x80000000LL, 0LL, this);
    *((_QWORD *)this + 1) = v2;
    CWallpaperRenderer::Initialize((CDesktopWallpaper *)((char *)this + 48), v2);
    SetTimer(*((HWND *)this + 1), 1uLL, 0x2710u, 0LL);
    Microsoft::WRL::ComPtr<IPropertyBag>::InternalRelease((__int64 *)this + 5);
    CRegistryChangeListener_CreateInstance(v4, v3, v5, v6, (__int64)this, (void **)this + 5);
  }
}
