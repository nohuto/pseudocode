/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18008F700
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x18008F5B0 (-s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x180075C1C (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x180075CDC (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x18008F808 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18008FBD8 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18044522C (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1804BE9E4 (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1804C1FF4 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(HWND *this, HWND a2, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  __int64 v6; // rsi
  CSlideshow *v8; // rcx
  bool v9; // di
  int IsRunning; // eax
  CSlideshowWorker *v11; // r8
  char v12; // al
  CSlideshowWorker *ppv; // [rsp+30h] [rbp-28h] BYREF

  v6 = -1LL;
  switch ( a3 )
  {
    case 0x113u:
      if ( a4 <= 4 )
      {
        switch ( (_DWORD)a4 )
        {
          case 1:
            CDesktopWallpaper::_FullyInitializeSlideshow((CDesktopWallpaper *)this);
            break;
          case 2:
            KillTimer(this[1], 2uLL);
            v8 = (CSlideshow *)this[130];
            if ( !v8 )
              goto LABEL_15;
            ppv = 0LL;
            v9 = 0;
            IsRunning = CSlideshow::IsRunning(v8, &ppv);
            v11 = ppv;
            if ( IsRunning )
            {
              v9 = 0;
              if ( (int)CSlideshowSettings::GetInterval((CSlideshowWorker *)((char *)ppv + 16), (unsigned int *)&ppv) >= 0 )
                v9 = (unsigned int)ppv < 0x493E0;
            }
            if ( v11 )
              CSlideshowWorker::Release(v11);
            if ( v9 )
              v12 = 1;
            else
LABEL_15:
              v12 = 0;
            CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this + 6), 0, v12);
            break;
          case 3:
            CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)this);
            break;
          case 4:
            KillTimer(this[1], 4uLL);
            if ( (unsigned int)IsSettingSyncEnabled(0LL) )
            {
              ppv = 0LL;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
              if ( CoCreateInstance(
                     &CLSID_NotifyLocalSettingChange,
                     0LL,
                     1u,
                     &GUID_8f204c1d_f940_4842_af73_a7b0ee7a161c,
                     (LPVOID *)&ppv) >= 0 )
              {
                (*(void (__fastcall **)(CSlideshowWorker *, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  L"Windows-Theme");
                (*(void (__fastcall **)(CSlideshowWorker *, const wchar_t *))(*(_QWORD *)ppv + 24LL))(
                  ppv,
                  L"Windows-SlideShow");
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
            }
            break;
        }
      }
      break;
    case 0x464u:
      --*((_DWORD *)this + 19);
      break;
    case 0x465u:
      CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CWallpaperRenderer *)(this + 6));
      break;
    default:
      return SHDefWindowProc(a2, a3, a4, a5);
  }
  return v6;
}
