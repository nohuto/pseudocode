/*
 * XREFs of ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z @ 0x18044AEDC
 * Callers:
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z @ 0x180449330 (-DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B39B8 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x1800B7500 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z @ 0x180449DE8 (-GetImageOrientation@CMultimonWallpaperState@@QEBA-AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z.c)
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z @ 0x18044CEBC (-_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@P.c)
 */

__int64 __fastcall CMultimonWallpaperState::UpdateNextMonitor(__int64 a1, int *a2, int a3, char a4)
{
  unsigned int ImageOrientation; // esi
  unsigned int v8; // r14d
  const unsigned __int16 *v9; // rbp
  int NextMonitor; // ebx
  int v11; // esi
  CTranscodedImage *Ptr; // rax
  _DWORD *v13; // rax
  unsigned int v15; // [rsp+28h] [rbp-40h]
  unsigned int v16; // [rsp+28h] [rbp-40h]
  int v17[14]; // [rsp+30h] [rbp-38h] BYREF

  ImageOrientation = 0;
  if ( (unsigned int)(a3 - 3) <= 1 )
    ImageOrientation = CMultimonWallpaperState::GetImageOrientation(a1, a2, 0);
  v8 = *(_DWORD *)(a1 + 324);
  v9 = (const unsigned __int16 *)a2 + 5;
  NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 0LL, v9, a4);
  if ( NextMonitor < 0 )
  {
    LOBYTE(v15) = a4;
    NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 1LL, v9, v15);
    if ( NextMonitor < 0 )
    {
      LOBYTE(v16) = a4;
      NextMonitor = CMultimonWallpaperState::_GetNextMonitor(a1, v8, ImageOrientation, 2LL, v9, v16);
    }
  }
  v11 = -2147467259;
  if ( NextMonitor >= 0 )
  {
    Ptr = (CTranscodedImage *)g_pfn_DPA_GetPtr(*(HDPA *)a1, NextMonitor);
    v11 = CTranscodedImage::Init(Ptr, v9, 0, 0);
    if ( v11 >= 0 )
    {
      v13 = g_pfn_DPA_GetPtr(*(HDPA *)a1, NextMonitor);
      v17[0] = NextMonitor;
      v13[372] = 0;
      *(_DWORD *)(a1 + 324) = NextMonitor;
      _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"LastUpdated", 4u, (BYTE *)v17, 4u);
    }
  }
  return (unsigned int)v11;
}
