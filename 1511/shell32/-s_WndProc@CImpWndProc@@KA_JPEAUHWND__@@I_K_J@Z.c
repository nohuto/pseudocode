/*
 * XREFs of ?s_WndProc@CImpWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800A93C0
 * Callers:
 *     <none>
 * Callees:
 *     ?v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180044E80 (-v_WndProc@CWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CWallpaperWindow@@UEAAKXZ @ 0x180045360 (-Release@CWallpaperWindow@@UEAAKXZ.c)
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800A94E0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CImpWndProc::s_WndProc(HWND a1, unsigned int a2, HDC a3, LONG_PTR *a4)
{
  CDesktopWallpaper *WindowLongPtrW; // rax
  CDesktopWallpaper *v9; // rdi
  __int64 (__fastcall *v10)(CWallpaperWindow *, HWND, unsigned int, HDC, __int64); // rbx
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(CWallpaperWindow *); // rsi
  _QWORD *v15; // rdi
  LONG_PTR v16; // r8

  if ( a2 == 129 )
  {
    v15 = (_QWORD *)*a4;
    if ( *a4 )
    {
      v16 = *a4;
      v15[1] = a1;
      SetWindowLongPtrW(a1, 0, v16);
      return (*(__int64 (__fastcall **)(_QWORD *, HWND, __int64, HDC, LONG_PTR *))(*v15 + 16LL))(v15, a1, 129LL, a3, a4);
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    WindowLongPtrW = (CDesktopWallpaper *)GetWindowLongPtrW(a1, 0);
    v9 = WindowLongPtrW;
    if ( WindowLongPtrW )
    {
      (**(void (__fastcall ***)(CDesktopWallpaper *))WindowLongPtrW)(WindowLongPtrW);
      v10 = *(__int64 (__fastcall **)(CWallpaperWindow *, HWND, unsigned int, HDC, __int64))(*(_QWORD *)v9 + 16LL);
      if ( (char *)v10 == (char *)CDesktopWallpaper::v_WndProc )
      {
        v11 = CDesktopWallpaper::v_WndProc(v9, a1, a2, (unsigned __int64)a3, (__int64)a4);
      }
      else if ( v10 == CWallpaperWindow::v_WndProc )
      {
        v11 = CWallpaperWindow::v_WndProc(v9, a1, a2, a3, (__int64)a4);
      }
      else
      {
        v11 = v10(v9, a1, a2, a3, (__int64)a4);
      }
      v12 = v11;
      if ( a2 == 130 )
      {
        SetWindowLongPtrW(a1, 0, 0LL);
        *((_QWORD *)v9 + 1) = 0LL;
      }
      v13 = *(__int64 (__fastcall **)(CWallpaperWindow *))(*(_QWORD *)v9 + 8LL);
      if ( v13 == CWallpaperWindow::Release )
        CWallpaperWindow::Release(v9);
      else
        v13(v9);
    }
    else if ( IsWindowUnicode(a1) )
    {
      return DefWindowProcW(a1, a2, (WPARAM)a3, (LPARAM)a4);
    }
    else
    {
      return DefWindowProcA(a1, a2, (WPARAM)a3, (LPARAM)a4);
    }
    return v12;
  }
}
