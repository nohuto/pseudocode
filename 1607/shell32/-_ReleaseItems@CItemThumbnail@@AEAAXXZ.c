/*
 * XREFs of ?_ReleaseItems@CItemThumbnail@@AEAAXXZ @ 0x180004740
 * Callers:
 *     ?Release@CItemThumbnail@@UEAAKXZ @ 0x180003FE0 (-Release@CItemThumbnail@@UEAAKXZ.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180005240 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 * Callees:
 *     ?FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z @ 0x180006D78 (-FreeImageForItem@CThumbnailLookupTable@@QEAAXKH@Z.c)
 *     DSA_DestroyCallback @ 0x180120BF0 (DSA_DestroyCallback.c)
 */

void __fastcall CItemThumbnail::_ReleaseItems(CItemThumbnail *this)
{
  struct _DSA *v2; // rcx
  unsigned int v3; // edx
  int v4; // r8d
  CThumbnailLookupTable *v5; // rcx

  v2 = (struct _DSA *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, ITEM_ENTRY::DestroyCB, 0LL);
    *((_QWORD *)this + 10) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 8));
  v5 = (CThumbnailLookupTable *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  if ( v5 )
    CThumbnailLookupTable::FreeImageForItem(v5, v3, v4);
}
