/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800793F0
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180076E50 (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x180079384 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x18008F918 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18008FAAC (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x1800C3248 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180108A0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(CDesktopBrowser *this)
{
  CDesktopWallpaper *v3; // rax
  CDesktopWallpaper *v4; // rdx
  unsigned int v5; // edx
  __int64 v6; // rbx
  CDesktopWallpaper *v7; // rcx

  if ( !*((_QWORD *)this + 57) )
  {
    v3 = (CDesktopWallpaper *)operator new(0x448uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v4 = v3 ? CDesktopWallpaper::CDesktopWallpaper(v3) : 0LL;
    *((_QWORD *)this + 57) = v4;
    if ( v4 )
    {
      if ( CoRegisterClassObject(&CLSID_DesktopWallpaper, (LPUNKNOWN)v4 + 2, 4u, 1u, (LPDWORD)v4 + 270) < 0 )
      {
        v7 = (CDesktopWallpaper *)*((_QWORD *)this + 57);
        if ( v7 )
          CDesktopWallpaper::`scalar deleting destructor'(v7, v5);
        *((_QWORD *)this + 57) = 0LL;
      }
      else
      {
        v6 = *((_QWORD *)this + 57);
        *(_QWORD *)(v6 + 1056) = *((_QWORD *)this + 18);
        *(_DWORD *)(v6 + 1064) = 11;
        *(_DWORD *)(v6 + 1068) = 1329;
        *(_DWORD *)(v6 + 1084) = ReadTransitionAnimationDuration();
      }
    }
  }
  return *((_QWORD *)this + 57) != 0LL;
}
