/*
 * XREFs of ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x180334020
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x1800049A8 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x180004970 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x18000544C (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z @ 0x1803019FC (-GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z.c)
 *     ?GetNextSnapUpSize@@YAHH@Z @ 0x180301ABC (-GetNextSnapUpSize@@YAHH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
        CThumbnailLookupTable **this,
        unsigned int a2,
        int a3,
        int a4,
        HDSA *a5)
{
  int GangedImageListCount; // ebp
  unsigned int v10; // r14d
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  HDSA *v15; // r14
  int v16; // esi
  int v17; // edi
  _QWORD *ItemPtr; // rax
  int v19; // r8d
  unsigned int v21; // [rsp+50h] [rbp+8h] BYREF

  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v21);
  if ( GangedImageListCount >= 0 )
  {
    v10 = v21;
    GangedImageListCount = CThumbnailLookupTable::GetImageListSize(this[2], v21 - 1, &v21);
    if ( GangedImageListCount >= 0 )
    {
      v13 = a4;
      if ( a3 > a4 )
        v13 = a3;
      if ( v10 == 1 )
      {
        if ( v21 == a4 && !a3 )
          return (unsigned int)GangedImageListCount;
      }
      else if ( v13 <= *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v12, v11) + 72)
             || v13 <= (int)v21
             || v13 <= (int)GetNextSnapUpSize(a2, v14) )
      {
        return (unsigned int)GangedImageListCount;
      }
      v15 = a5;
      if ( *a5 )
        v16 = *(_DWORD *)*a5;
      else
        v16 = 0;
      v17 = 0;
      if ( v16 > 0 )
      {
        while ( 1 )
        {
          ItemPtr = g_pfn_DSA_GetItemPtr(*v15, v17);
          if ( ItemPtr[6] || ItemPtr[7] )
            break;
          if ( ++v17 >= v16 )
            return (unsigned int)GangedImageListCount;
        }
        return (unsigned int)CItemThumbnail::_Resize(this, v13, v19);
      }
    }
  }
  return (unsigned int)GangedImageListCount;
}
