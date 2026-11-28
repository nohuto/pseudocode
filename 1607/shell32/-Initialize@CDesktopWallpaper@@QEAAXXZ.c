/*
 * XREFs of ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x18006689C
 * Callers:
 *     ?CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18001DE70 (-CreateInstance@CDesktopWallpaper@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800CC9C4 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z @ 0x1800C9E50 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@@Z.c)
 *     ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x1801245E4 (-CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@.c)
 */

void __fastcall CDesktopWallpaper::Initialize(CDesktopWallpaper *this)
{
  HWND v2; // rax
  __int64 v3; // r8

  if ( !*((_BYTE *)this + 825) )
  {
    *((_BYTE *)this + 825) = 1;
    v2 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0LL, 134217856LL, 0x80000000LL, 0LL, this);
    *((_QWORD *)this + 1) = v2;
    CWallpaperRenderer::Initialize((CDesktopWallpaper *)((char *)this + 48), v2);
    SetTimer(*((HWND *)this + 1), 1uLL, 0x2710u, 0LL);
    Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)this + 5);
    CRegistryChangeListener_CreateInstance(
      -2147483647LL,
      L"Control Panel\\Desktop",
      v3,
      CDesktopWallpaper::s_RegistryChangeCallback_Wallpaper,
      this,
      (char *)this + 40);
  }
}
