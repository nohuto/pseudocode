/*
 * XREFs of ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802BCA6C
 * Callers:
 *     ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180181E20 (-BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18007B330 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802BAA20 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CBitBucketPropertyStore::s_CreateInstance(
        struct CBitBucket *a1,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct _ITEMID_CHILD **v7; // rax
  struct _ITEMID_CHILD **v8; // rbx
  int v9; // edx
  int v10; // edi

  v7 = (struct _ITEMID_CHILD **)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = (struct _ITEMID_CHILD *)&CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
    v7[1] = (struct _ITEMID_CHILD *)&CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v7[3] = a1;
    _InterlockedIncrement((volatile signed __int32 *)a1 + 20);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v10 = SHILCloneFirst(a2, v8 + 4);
    if ( v10 >= 0 )
      v10 = QISearch(v8, &stru_180500700, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a4);
    CBitBucketPropertyStore::Release((CBitBucketPropertyStore *)v8, v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
