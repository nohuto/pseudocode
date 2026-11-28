/*
 * XREFs of ?s_RefreshDisplayMonitorEnumProc@CMultimonWallpaperState@@SAHPEAUHMONITOR__@@PEAUHDC__@@PEAUtagRECT@@_J@Z @ 0x1804C7640
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z @ 0x18011B50C (-_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@P.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_RefreshDisplayMonitorEnumProc(HMONITOR a1, HDC a2, LPRECT a3, __int64 a4)
{
  unsigned __int8 v5; // di
  int v8; // edx
  unsigned int v9; // eax
  int v10; // r8d
  unsigned int v11; // ecx
  unsigned int v13; // [rsp+20h] [rbp-258h]
  struct tagRECT v14; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v15[264]; // [rsp+40h] [rbp-238h] BYREF

  v5 = 1;
  ++*(_DWORD *)(a4 + 52);
  v8 = a3->bottom - a3->top;
  v9 = v8;
  v10 = a3->right - a3->left;
  v11 = *(_DWORD *)(a4 + 56);
  if ( v10 > v8 )
    v9 = v10;
  if ( v11 <= v9 )
  {
    v11 = v8;
    if ( v10 > v8 )
      v11 = v10;
  }
  *(_DWORD *)(a4 + 56) = v11;
  if ( (int)StringCchPrintfW(v15, 260LL, L"legacy_monitor_%3.3d", *(unsigned int *)(a4 + 52)) < 0 )
    return 0;
  v13 = *(_DWORD *)(a4 + 52);
  v14 = *a3;
  if ( (int)CMultimonWallpaperState::_RefreshDisplayConfigForMonitor(
              (struct CMultimonWallpaperState::REFRESH_DISPLAY_CONFIG_DATA *)a4,
              a1,
              &v14,
              (char *)v15,
              v13) < 0 )
    return 0;
  return v5;
}
