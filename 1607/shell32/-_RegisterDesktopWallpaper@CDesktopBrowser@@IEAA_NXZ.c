/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800CCA38
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800CAB6C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800CC9C4 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 * Callees:
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180065FCC (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x18006674C (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x1800667C8 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(CDesktopBrowser *this)
{
  CDesktopWallpaper *v3; // rax
  CDesktopWallpaper *v4; // rax
  __int64 v5; // rbx
  CDesktopWallpaper *v6; // rcx

  if ( !*((_QWORD *)this + 57) )
  {
    v3 = (CDesktopWallpaper *)operator new(0x350uLL, (const struct std::nothrow_t *)&TLV::nothrow);
    v4 = v3 ? CDesktopWallpaper::CDesktopWallpaper(v3) : 0LL;
    *((_QWORD *)this + 57) = v4;
    if ( v4 )
    {
      if ( CoRegisterClassObject(&CLSID_DesktopWallpaper, (LPUNKNOWN)v4 + 2, 4u, 1u, (LPDWORD)v4 + 208) < 0 )
      {
        v6 = (CDesktopWallpaper *)*((_QWORD *)this + 57);
        if ( v6 )
          CDesktopWallpaper::`scalar deleting destructor'(v6);
        *((_QWORD *)this + 57) = 0LL;
      }
      else
      {
        v5 = *((_QWORD *)this + 57);
        *(_QWORD *)(v5 + 808) = *((_QWORD *)this + 18);
        *(_DWORD *)(v5 + 816) = 11;
        *(_DWORD *)(v5 + 820) = 1329;
        *(_DWORD *)(v5 + 836) = ReadTransitionAnimationDuration();
      }
    }
  }
  return *((_QWORD *)this + 57) != 0LL;
}
