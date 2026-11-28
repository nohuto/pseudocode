/*
 * XREFs of ?NeedsImage@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_N_N@Z @ 0x180064ADC
 * Callers:
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z @ 0x1804C8318 (-GetLastUpdatedImage@CMultimonWallpaperState@@QEAAPEAVCTranscodedImage@@_N@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMultimonWallpaperState::CMultimonWallpaperEntry::NeedsImage(
        CMultimonWallpaperState::CMultimonWallpaperEntry *this,
        char a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 || *((_QWORD *)this + 185)) && (!*((_WORD *)this + 20) || *((_BYTE *)this + 584)) )
    return 1LL;
  return result;
}
