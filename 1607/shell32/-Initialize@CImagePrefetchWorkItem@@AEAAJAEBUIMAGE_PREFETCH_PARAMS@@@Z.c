/*
 * XREFs of ?Initialize@CImagePrefetchWorkItem@@AEAAJAEBUIMAGE_PREFETCH_PARAMS@@@Z @ 0x180003E90
 * Callers:
 *     ?CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x180003124 (-CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z.c)
 * Callees:
 *     ?s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV?$CDSA@UITEM_IMAGE_RESULT@@@@PEBV?$CDSA@UITEM_ENTRY@@@@PEAVCThumbnailLookupTable@@@Z @ 0x1800031D8 (-s_CloneFromItemEntryDSA@ITEM_IMAGE_RESULT@@SAJPEAV-$CDSA@UITEM_IMAGE_RESULT@@@@PEBV-$CDSA@UITEM.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180101B10 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CImagePrefetchWorkItem::Initialize(
        CImagePrefetchWorkItem *this,
        const struct IMAGE_PREFETCH_PARAMS *a2)
{
  int v4; // esi
  __int128 v5; // xmm0
  struct IUnknown *v6; // rdx
  __int64 v7; // rax

  v4 = ITEM_IMAGE_RESULT::s_CloneFromItemEntryDSA(
         (HDSA *)this + 9,
         *((HDSA **)a2 + 10),
         *((CThumbnailLookupTable **)a2 + 8));
  if ( v4 >= 0 )
  {
    v4 = SHILClone(*((const struct _ITEMIDLIST_RELATIVE **)a2 + 9), (struct _ITEMIDLIST_RELATIVE **)this + 8);
    if ( v4 >= 0 )
    {
      v5 = *((_OWORD *)a2 + 2);
      v6 = (struct IUnknown *)*((_QWORD *)a2 + 6);
      *((_DWORD *)this + 20) = *(_DWORD *)a2;
      *(_QWORD *)((char *)this + 124) = *(_QWORD *)((char *)a2 + 4);
      *(_QWORD *)((char *)this + 132) = *((_QWORD *)a2 + 2);
      *((_DWORD *)this + 21) = *((_DWORD *)a2 + 3);
      *(_QWORD *)((char *)this + 100) = *((_QWORD *)a2 + 3);
      *(_OWORD *)((char *)this + 108) = v5;
      ATL::AtlComPtrAssign((struct IUnknown **)this + 11, v6);
      *((_DWORD *)this + 24) = *((_DWORD *)a2 + 14);
      v7 = *((_QWORD *)a2 + 11);
      *((_QWORD *)this + 20) = v7;
      _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      ATL::AtlComPtrAssign((struct IUnknown **)this + 21, *((struct IUnknown **)a2 + 12));
    }
  }
  return (unsigned int)v4;
}
