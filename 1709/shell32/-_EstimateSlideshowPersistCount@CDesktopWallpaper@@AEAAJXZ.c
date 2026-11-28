/*
 * XREFs of ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x180447428
 * Callers:
 *     ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x180446030 (-GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x1800CA730 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ??$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z @ 0x180445910 (--$SafeRelease@VCFileSource@@@@YAXPEAPEAVCFileSource@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QEAAJXZ @ 0x1804C03EC (-EstimatePersistCount@CSlideshow@@QEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::_EstimateSlideshowPersistCount(CDesktopWallpaper *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  volatile signed __int32 *v4; // rcx
  int v5; // edx
  CFileSource *v6; // rax
  unsigned int **v7; // rax
  CFileSource *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 131);
  v2 = 0;
  if ( v1 && (*(_BYTE *)v1 & 8) != 0 )
  {
    v4 = *(volatile signed __int32 **)(v1 + 40);
    v5 = -2147467259;
    if ( v4 )
    {
      _InterlockedIncrement(v4);
      v5 = 0;
    }
    v6 = *(CFileSource **)(v1 + 40);
    v9 = v6;
    if ( v5 >= 0 )
    {
      v7 = (unsigned int **)*((_QWORD *)v6 + 2);
      if ( v7 && *v7 )
        v2 = **v7;
      ++v2;
      SafeRelease<CFileSource>(&v9);
    }
  }
  else if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    return (unsigned int)CSlideshow::EstimatePersistCount(*((CSlideshow **)this + 130));
  }
  return v2;
}
