/*
 * XREFs of ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x180065320
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x1800661B8 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 */

__int64 __fastcall CMultimonWallpaperState::s_ResetImagesCB(CTranscodedImage *p, _BOOL8 pData)
{
  __int64 result; // rax

  result = 0LL;
  if ( p )
  {
    CTranscodedImage::DeleteFileW(p, pData);
    return 1LL;
  }
  return result;
}
