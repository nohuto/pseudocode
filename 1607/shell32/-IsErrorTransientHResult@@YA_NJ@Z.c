/*
 * XREFs of ?IsErrorTransientHResult@@YA_NJ@Z @ 0x18040FF00
 * Callers:
 *     ?_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATYPE@@@Z @ 0x1804101F8 (-_GetThumbnailInternal@CFilePlaceholderThumbnailHandler@@AEAAJPEAPEAUHBITMAP__@@PEAW4WTS_ALPHATY.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsErrorTransientHResult(int a1)
{
  return a1 == -2013089786
      || a1 == -2144927471
      || a1 == -2147018931
      || a1 == -2147022646
      || a1 == -2147023674
      || a1 == -2147024784
      || (unsigned int)(a1 + 2013085693) <= 4;
}
