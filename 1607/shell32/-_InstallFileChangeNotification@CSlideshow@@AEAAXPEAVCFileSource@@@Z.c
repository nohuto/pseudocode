/*
 * XREFs of ?_InstallFileChangeNotification@CSlideshow@@AEAAXPEAVCFileSource@@@Z @ 0x180558024
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180066CBC (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x180100430 (SHChangeNotifyRegister.c)
 *     ILClone @ 0x180101EB0 (ILClone.c)
 *     ?GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ @ 0x1804C8428 (-GetMonitorDevicePathCount@CWallpaperRenderer@@QEAAIXZ.c)
 */

void __fastcall CSlideshow::_InstallFileChangeNotification(CSlideshow *this, struct CFileSource *a2)
{
  __int64 v3; // rdx
  const ITEMIDLIST *v4; // rax
  ITEMIDLIST *v5; // rbx
  UINT v6; // r9d
  HWND v7; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-18h] BYREF

  if ( !(unsigned int)CWallpaperRenderer::GetMonitorDevicePathCount(a2) )
  {
    v4 = ILClone(*(LPCITEMIDLIST *)(v3 + 8));
    v5 = (ITEMIDLIST *)v4;
    if ( v4 )
    {
      v6 = *((_DWORD *)this + 15);
      v7 = (HWND)*((_QWORD *)this + 3);
      pshcne.fRecursive = 0;
      pshcne.pidl = v4;
      *((_DWORD *)this + 16) = SHChangeNotifyRegister(v7, 32771, 1023, v6, 1, &pshcne);
      CoTaskMemFree(v5);
    }
  }
}
