/*
 * XREFs of ?CFSPropertyStoreFactory_CreateInstance@@YAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18006CC28
 * Callers:
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18015EFC4 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 * Callees:
 *     ?Release@CFSPropertyStoreFactory@@UEAAKXZ @ 0x18006CF00 (-Release@CFSPropertyStoreFactory@@UEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CFSPropertyStoreFactory@@QEAAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@@Z @ 0x18021EA0C (-Initialize@CFSPropertyStoreFactory@@QEAAJPEAUIFreeThreadedItemContainer@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFSPropertyStoreFactory_CreateInstance(
        struct IFreeThreadedItemContainer *a1,
        const struct _ITEMID_CHILD *a2,
        IID *riid,
        void **ppv)
{
  _QWORD *v8; // rax
  void *v9; // rbx
  HRESULT v10; // edi

  *ppv = 0LL;
  v8 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    v8[3] = 0LL;
    v8[4] = 0LL;
    *((_DWORD *)v8 + 10) = 0;
    *v8 = &CFSPropertyStoreFactory::`vftable'{for `IDelayedPropertyStoreFactory'};
    v8[1] = &CFSPropertyStoreFactory::`vftable'{for `IFreeThreadedItemContainer'};
    *((_DWORD *)v8 + 4) = 1;
    v10 = CFSPropertyStoreFactory::Initialize((CFSPropertyStoreFactory *)v8, a1, a2);
    if ( v10 >= 0 )
      v10 = QISearch(v9, &stru_1805FB820, riid, ppv);
    CFSPropertyStoreFactory::Release((CFSPropertyStoreFactory *)v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
