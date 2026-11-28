/*
 * XREFs of ??1CWallpaperCollection@@AEAA@XZ @ 0x1804C24CC
 * Callers:
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x1804C2C10 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180064120 (DPA_DestroyCallback.c)
 *     DPA_EnumCallback @ 0x1800B3E50 (DPA_EnumCallback.c)
 *     DPA_Destroy @ 0x1800BCAE0 (DPA_Destroy.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1804C2B58 (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1804DCB24 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 */

void __fastcall CWallpaperCollection::~CWallpaperCollection(CWallpaperCollection *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rdi

  CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(*((_QWORD *)this + 1));
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  if ( *((_QWORD *)this + 2) && !IsProcessShutdownInProgress() )
  {
    v3 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v3 )
    {
      DPA_EnumCallback(*((HDPA *)this + 2), (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      DPA_Destroy(v3);
      *((_QWORD *)this + 2) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
}
