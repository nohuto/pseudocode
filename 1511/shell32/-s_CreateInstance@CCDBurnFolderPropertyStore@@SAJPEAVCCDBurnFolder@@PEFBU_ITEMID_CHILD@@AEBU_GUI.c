/*
 * XREFs of ?s_CreateInstance@CCDBurnFolderPropertyStore@@SAJPEAVCCDBurnFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C3C5C
 * Callers:
 *     ?GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C2C20 (-GetPropertyStore@CCDBurnFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@.c)
 *     ?GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROPERTYSTOREFLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C2D60 (-GetPropertyStoreForKeys@CCDBurnFolderPropertyStoreFactory@@UEAAJPEBU_tagpropertykey@@IW4GETPROP.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?Release@CCDBurnFolderPropertyStore@@UEAAKXZ @ 0x1803C33B0 (-Release@CCDBurnFolderPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CCDBurnFolderPropertyStore::s_CreateInstance(
        struct CCDBurnFolder *a1,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v8; // edi
  LPITEMIDLIST *v9; // rax
  LPITEMIDLIST *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (LPITEMIDLIST *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v10 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 4) = 1;
    *v9 = (LPITEMIDLIST)&CCDBurnFolderPropertyStore::`vftable'{for `IPropertyStore'};
    v9[1] = (LPITEMIDLIST)&CCDBurnFolderPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v9[3] = (LPITEMIDLIST)a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 20);
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    v8 = SHILCloneFirst(a2, v10 + 4);
    if ( v8 >= 0 )
      v8 = QISearch(v10, &stru_18061B4E0, a3, a4);
    CCDBurnFolderPropertyStore::Release((CCDBurnFolderPropertyStore *)v10);
  }
  return (unsigned int)v8;
}
