/*
 * XREFs of ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804C30F8
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804C14E0 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x1804C47C4 (-GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1804C481C (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1804C4838 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

HRESULT __fastcall CDesktopWallpaper::_WriteMonitors(CDesktopWallpaper *this, struct IStream *a2)
{
  CWallpaperRenderer *v2; // rsi
  unsigned int v4; // edi
  HRESULT result; // eax
  unsigned int v6; // r9d
  unsigned int i; // ebx
  __int16 left; // ax
  __int16 right; // cx
  unsigned int j; // ebx
  struct tagRECT v11; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v13; // [rsp+34h] [rbp-CCh]
  __int16 bottom; // [rsp+36h] [rbp-CAh]
  unsigned __int16 v15[128]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 48);
  pv = CWallpaperRenderer::GetMonitorDevicePathCount((CDesktopWallpaper *)((char *)this + 48));
  v4 = pv;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < v4; ++i )
  {
    if ( (int)CWallpaperRenderer::GetMonitorRECT(v2, i, &v11) >= 0 )
    {
      right = v11.right;
      left = v11.left;
    }
    else
    {
      left = 0;
      *(_QWORD *)&v11.left = 0LL;
      right = 0;
      *(_QWORD *)&v11.right = 0LL;
    }
    LOWORD(pv) = left;
    HIWORD(pv) = v11.top;
    v13 = right;
    bottom = v11.bottom;
    result = IStream_Write(a2, &pv, 8u);
  }
  for ( j = 0; result >= 0 && j < v4; ++j )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt(v2, j, v15, v6);
    if ( result >= 0 )
      result = IStream_Write(a2, v15, 0x100u);
  }
  return result;
}
