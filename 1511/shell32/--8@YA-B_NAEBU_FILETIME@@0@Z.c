/*
 * XREFs of ??8@YA?B_NAEBU_FILETIME@@0@Z @ 0x1804C372C
 * Callers:
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x1800A7EB8 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x18011C6D0 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall operator==(const FILETIME *a1, const FILETIME *a2)
{
  return CompareFileTime(a1, a2) == 0;
}
