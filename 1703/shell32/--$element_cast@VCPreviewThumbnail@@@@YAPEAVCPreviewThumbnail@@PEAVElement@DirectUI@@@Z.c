/*
 * XREFs of ??$element_cast@VCPreviewThumbnail@@@@YAPEAVCPreviewThumbnail@@PEAVElement@DirectUI@@@Z @ 0x18000BC0C
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ @ 0x18000B000 (-LayoutInitialized@CPreviewThumbnailInner@@UEAAJXZ.c)
 *     ?ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ @ 0x18000B678 (-ComputeThumbnailSizes@CPreviewThumbnailInner@@AEAAXXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VCPreviewThumbnail@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18000BC3C (--$IsSubclassOf@VCPreviewThumbnail@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall element_cast<CPreviewThumbnail>(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)IsSubclassOf<CPreviewThumbnail>() )
    return a1;
  return v1;
}
