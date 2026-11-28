/*
 * XREFs of ?_GetViewBorderRects@CDesktopBrowser@@IEAA_NIPEAUtagRECT@@@Z @ 0x180076A2C
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x1800764A0 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180076938 (-_UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

char __fastcall CDesktopBrowser::_GetViewBorderRects(HWND *this, unsigned int a2, struct tagRECT *a3)
{
  struct tagRECT *v3; // rdi
  HWND PropW; // r13
  char v7; // si
  __int64 v8; // r14
  HMONITOR v9; // rcx
  RECT *v10; // rbp
  HWND v11; // rcx
  int yBottom; // ebx
  int SystemMetrics; // eax
  tagRECT Rect; // [rsp+38h] [rbp-80h] BYREF
  tagMONITORINFO mi; // [rsp+48h] [rbp-70h] BYREF

  v3 = a3;
  memset_0(a3, 0, 16LL * a2);
  PropW = (HWND)GetPropW(this[29], L"TaskbarMonitor");
  if ( !PropW )
    return 0;
  v7 = 1;
  v8 = 0LL;
  do
  {
    if ( (unsigned int)v8 >= a2 )
      break;
    v9 = (HMONITOR)this[v8 + 41];
    v10 = &v3[(unsigned int)v8];
    mi.cbSize = 40;
    if ( v9 && GetMonitorInfoW(v9, &mi) )
    {
      if ( v10 )
        CopyRect(&v3[(unsigned int)v8], &mi.rcWork);
      v7 = 1;
      if ( PropW == this[v8 + 41] )
      {
        if ( ((*(__int64 (__fastcall **)(HWND))(*(_QWORD *)this[117] + 24LL))(this[117]) & 3) == 0 )
        {
          v11 = this[29];
          Rect = 0LL;
          GetWindowRect(v11, &Rect);
          IntersectRect(&Rect, v10, &Rect);
          SubtractRect(v10, v10, &Rect);
        }
        v3 = a3;
      }
    }
    else
    {
      if ( v10 )
      {
        yBottom = GetSystemMetrics(1);
        SystemMetrics = GetSystemMetrics(0);
        SetRect(&v3[(unsigned int)v8], 0, 0, SystemMetrics, yBottom);
      }
      v7 = 0;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( v7 );
  return v7;
}
