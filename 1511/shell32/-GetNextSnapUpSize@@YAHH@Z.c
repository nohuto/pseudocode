/*
 * XREFs of ?GetNextSnapUpSize@@YAHH@Z @ 0x18029DA4C
 * Callers:
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z @ 0x18029F9B0 (-_SnapOriginalImageList@CThumbnailLookupTable@@AEAAJPEAUIImageList@@HHPEAPEAU2@PEA_N@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1802DEE34 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 *     ?_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z @ 0x1802DF420 (-_GetTargetILAndLoadSize@CImagePrefetchWorkItem@@AEAAJHHPEAIPEAH1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetNextSnapUpSize(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 result; // rax

  v3 = a1;
  for ( result = *(unsigned int *)(Global_WindowsStorage_Untyped_rgshil(a1, a2, a3) + 72);
        (int)result < v3;
        result = (unsigned int)(2 * result) )
  {
    ;
  }
  return result;
}
