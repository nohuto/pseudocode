/*
 * XREFs of ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x180027F44
 * Callers:
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x180025E60 (-s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804472CC (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180448D58 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 * Callees:
 *     ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ @ 0x180027EB8 (-_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ.c)
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x18002A6E8 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CTranscodedImage::DeleteFileW(WCHAR *this)
{
  unsigned int Error; // edi
  const WCHAR *v3; // rsi

  Error = 1;
  if ( *((int *)this + 156) >= 0 )
  {
    v3 = this + 314;
    if ( PathFileExistsW(this + 314) )
    {
      if ( DeleteFileW(v3) )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
    }
    CTranscodedImage::_ClearTranscodedImageData(this);
    *((_DWORD *)this + 368) = 0;
    *((_DWORD *)this + 367) = 0;
  }
  CMemoryCachedImage::Reset((CMemoryCachedImage *)this);
  return Error;
}
