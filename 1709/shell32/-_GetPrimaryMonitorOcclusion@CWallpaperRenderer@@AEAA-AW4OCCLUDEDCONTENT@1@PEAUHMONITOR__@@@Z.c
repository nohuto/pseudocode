/*
 * XREFs of ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x1800CB3CC
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x1800CB49C (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 *     ?IsOccluded@CDesktopBrowser@@UEAAHXZ @ 0x180420940 (-IsOccluded@CDesktopBrowser@@UEAAHXZ.c)
 * Callees:
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ @ 0x180087FCC (-IsTabletMode@TabletModeHelpers@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperRenderer::_GetPrimaryMonitorOcclusion(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // ebx
  _QWORD *v6; // rsi
  TabletModeHelpers *v7; // rcx
  int v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+34h] [rbp-24h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  if ( !v2 || *(int *)(v2 + 320) < 2 )
  {
    v6 = (_QWORD *)(a1 + 72);
    if ( *(_QWORD *)(a1 + 72)
      || CoCreateInstance(
           &CLSID_AppVisibility,
           0LL,
           1u,
           &GUID_2246ea2d_caea_4444_a3c4_6de827e44313,
           (LPVOID *)(a1 + 72)) >= 0 )
    {
      if ( (*(int (__fastcall **)(_QWORD, int *))(*(_QWORD *)*v6 + 32LL))(*v6, &v9) >= 0
        && v9
        && TabletModeHelpers::IsTabletMode(v7) )
      {
        return 3 - (unsigned int)(*(_BYTE *)(a1 + 61) != 0);
      }
      else if ( (*(int (__fastcall **)(_QWORD, __int64, int *))(*(_QWORD *)*v6 + 24LL))(*v6, a2, &v10) >= 0 && v10 == 2 )
      {
        return 3;
      }
    }
  }
  return v3;
}
