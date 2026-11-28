/*
 * XREFs of sub_180049480 @ 0x180049480
 * Callers:
 *     sub_18000E42C @ 0x18000E42C (sub_18000E42C.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180595B20 @ 0x180595B20 (sub_180595B20.c)
 */

__int64 __fastcall sub_180049480(int *a1, HWND *a2)
{
  HWND Window; // rax
  int v5; // r9d
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // [rsp+60h] [rbp-39h] BYREF
  int *v13; // [rsp+68h] [rbp-31h]
  int v14; // [rsp+70h] [rbp-29h]
  WNDCLASSEXW v15; // [rsp+80h] [rbp-19h] BYREF
  void *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v17; // [rsp+108h] [rbp+6Fh] BYREF
  HWND hWnd; // [rsp+110h] [rbp+77h]

  *a2 = 0LL;
  memset(&v15, 0, sizeof(v15));
  v15.lpfnWndProc = (WNDPROC)DefWindowProcW;
  v15.cbSize = 80;
  v15.style = 0x4000;
  v15.hInstance = (HINSTANCE)&_ImageBase;
  v15.hCursor = 0LL;
  v15.hbrBackground = 0LL;
  v15.lpszClassName = L"DesktopWallpaperManager";
  if ( !RegisterClassExW(&v15) )
  {
    v7 = sub_1800B1F90();
    v8 = v7;
    if ( v7 < 0 )
    {
      if ( v7 != -2147023486 )
      {
        v9 = 26LL;
LABEL_9:
        sub_1800E45D0(retaddr, v9, "shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp", (unsigned int)v7);
        return v8;
      }
      if ( FindWindowW(L"DesktopWallpaperManager", 0LL) )
      {
        sub_180595B20(retaddr, v10, v11, 2147549183LL);
        __debugbreak();
      }
    }
  }
  Window = CreateWindowExW(
             0x280080u,
             L"DesktopWallpaperManager",
             0LL,
             0x80880000,
             *a1,
             a1[1],
             a1[2] - *a1,
             a1[3] - a1[1],
             0LL,
             0LL,
             (HINSTANCE)&_ImageBase,
             0LL);
  hWnd = Window;
  if ( !Window )
  {
    v7 = sub_1800B1F90();
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 46LL;
      goto LABEL_9;
    }
    Window = hWnd;
  }
  v17 = 1;
  v13 = &v17;
  v12 = 17;
  v14 = 4;
  if ( (unsigned int)SetWindowCompositionAttribute(Window, &v12) )
  {
    ShowWindow(hWnd, 4);
    *a2 = hWnd;
    return 0LL;
  }
  v8 = sub_180047FCC((int)retaddr, 54, (int)"shell\\lib\\desktopwallpaperhelpers\\desktopwallpaperhelpers.cpp", v5);
  DestroyWindow(hWnd);
  return v8;
}
