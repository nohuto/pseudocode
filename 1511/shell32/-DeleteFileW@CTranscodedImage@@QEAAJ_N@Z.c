/*
 * XREFs of ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x18011C660
 * Callers:
 *     ?_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z @ 0x180056F20 (-_CheckForRetranscode@CTranscodedImage@@IEAAJII@Z.c)
 *     ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x18011BB60 (-s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z.c)
 *     ?ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z @ 0x1804C3E20 (-ExpireImages@CWallpaperRenderer@@QEAAJ_J@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x1800A8390 (-Reset@CMemoryCachedImage@@QEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ @ 0x18011C5D0 (-_ClearTranscodedImageData@CTranscodedImage@@IEAAJXZ.c)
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
