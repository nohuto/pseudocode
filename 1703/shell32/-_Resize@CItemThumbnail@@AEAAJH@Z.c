/*
 * XREFs of ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x180291CE0
 * Callers:
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x1802901A0 (-GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x180290570 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x180290E18 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 * Callees:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180253DA8 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x180291BF8 (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_Resize(CThumbnailLookupTable **this, unsigned int a2)
{
  __int64 result; // rax

  result = CThumbnailLookupTable::Resize(this[2], a2);
  if ( !(_DWORD)result )
    return CItemThumbnail::_ResetTLT((CItemThumbnail *)this, 1u, 1);
  return result;
}
