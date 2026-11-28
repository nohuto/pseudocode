/*
 * XREFs of ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x1804C8FB0
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C76DC (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x18001E744 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180066340 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18007D1A4 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x1804CA874 (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 */

__int64 __fastcall CMultimonWallpaperState::UpdateNextMonitor(__int64 a1, int *a2, int a3, char a4)
{
  unsigned int ImageOrientation; // esi
  unsigned int v8; // r15d
  const unsigned __int16 *v9; // rbp
  int NextMonitor; // ebx
  int v11; // esi
  CTranscodedImage *Ptr; // rax
  int v14; // [rsp+28h] [rbp-20h]
  int v15; // [rsp+28h] [rbp-20h]

  ImageOrientation = 0;
  if ( (unsigned int)(a3 - 3) <= 1 )
    ImageOrientation = CMultimonWallpaperState::GetImageOrientation(a1, a2, 0);
  v8 = *(_DWORD *)(a1 + 324);
  v9 = (const unsigned __int16 *)a2 + 5;
  NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 0LL, v9, a4);
  if ( NextMonitor < 0 )
  {
    LOBYTE(v14) = a4;
    NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 1LL, v9, v14);
    if ( NextMonitor < 0 )
    {
      LOBYTE(v15) = a4;
      NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 2LL, v9, v15);
    }
  }
  v11 = -2147467259;
  if ( NextMonitor >= 0 )
  {
    Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)a1, NextMonitor);
    v11 = CTranscodedImage::Init(Ptr, v9, 0, 0);
    if ( v11 >= 0 )
    {
      *((_DWORD *)g_pfn_DPA_GetPtr(*(HDPA *)a1, NextMonitor) + 372) = 0;
      *(_DWORD *)(a1 + 324) = NextMonitor;
      SHRegSetDWORD(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", NextMonitor);
    }
  }
  return (unsigned int)v11;
}
