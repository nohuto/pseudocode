/*
 * XREFs of ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x1804C6274
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804C5810 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800666D0 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z @ 0x1804C4B6C (-GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804C6514 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ @ 0x1804CB5C8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SAJXZ.c)
 *     ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z @ 0x180557598 (-SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetSlideshow(CDesktopWallpaper *this, struct CFileSource *a2)
{
  unsigned int v4; // esi
  struct _DPA **v5; // rcx
  unsigned __int16 *v6; // rdi
  bool v8; // [rsp+50h] [rbp+18h] BYREF
  unsigned __int16 *v9; // [rsp+58h] [rbp+20h] BYREF

  v4 = -2147024882;
  if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    v5 = (struct _DPA **)*((_QWORD *)this + 100);
    v6 = 0LL;
    v9 = 0LL;
    if ( v5 && (*(_BYTE *)v5 & 1) != 0 )
    {
      v8 = 0;
      if ( (int)CModifiedState::GetWallpaper(v5, 0LL, (char **)&v9, &v8) >= 0
        && !v8
        && (**((_DWORD **)this + 100) & 0x8000) != 0 )
      {
        CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      }
      v6 = v9;
    }
    v4 = CSlideshow::SetSlideshow(*((CSlideshow **)this + 99), a2, v6);
    CoTaskMemFree(v6);
    if ( a2 )
    {
      CWallpaperRenderer::s_SetWallpaperToInternalFile();
      *((_BYTE *)this + 114) = 1;
    }
  }
  return v4;
}
