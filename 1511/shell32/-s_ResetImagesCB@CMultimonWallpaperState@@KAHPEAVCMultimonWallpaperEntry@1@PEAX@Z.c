/*
 * XREFs of ?s_ResetImagesCB@CMultimonWallpaperState@@KAHPEAVCMultimonWallpaperEntry@1@PEAX@Z @ 0x18011BB60
 * Callers:
 *     <none>
 * Callees:
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x18011C660 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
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
