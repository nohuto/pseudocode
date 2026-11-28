/*
 * XREFs of ??_GCWallpaperCollection@@AEAAPEAXI@Z @ 0x180580AC0
 * Callers:
 *     ?Release@CWallpaperCollection@@QEAAKXZ @ 0x180581208 (-Release@CWallpaperCollection@@QEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 *     ?Release@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ @ 0x1805810FC (-Release@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAKXZ.c)
 */

void **__fastcall CWallpaperCollection::`scalar deleting destructor'(void **this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  CRefCountedDPA<CDPAItemIdList<_ITEMIDLIST_ABSOLUTE>>::Release(this[1]);
  v2 = (struct _DPA *)this[2];
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, (PFNDAENUMCALLBACK)DPA_DeleteCB<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>, 0LL);
    this[2] = 0LL;
  }
  if ( this[2] )
  {
    if ( !IsProcessShutdownInProgress() )
    {
      v3 = (struct _DPA *)this[2];
      if ( v3 )
      {
        DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
        this[2] = 0LL;
        DPA_Destroy(0LL);
        this[2] = 0LL;
      }
    }
  }
  CZeroInitNew::operator delete(this);
  return this;
}
