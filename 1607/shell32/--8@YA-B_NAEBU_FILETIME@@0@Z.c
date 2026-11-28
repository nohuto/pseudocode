/*
 * XREFs of ??8@YA?B_NAEBU_FILETIME@@0@Z @ 0x1804C7358
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180066340 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800C89B0 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall operator==(const FILETIME *a1, const FILETIME *a2)
{
  return CompareFileTime(a1, a2) == 0;
}
