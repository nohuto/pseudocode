/*
 * XREFs of ?s_CreateInstance@CBitBucketPropertyStore@@SAJPEAVCBitBucket@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EADB0
 * Callers:
 *     ?BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E6E10 (-BindToObject@CBitBucket@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHILCloneFirst @ 0x1800C510C (SHILCloneFirst.c)
 *     ?Release@CBitBucketPropertyStore@@UEAAKXZ @ 0x1802E8A30 (-Release@CBitBucketPropertyStore@@UEAAKXZ.c)
 */

__int64 __fastcall CBitBucketPropertyStore::s_CreateInstance(
        struct CBitBucket *a1,
        const ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  LPITEMIDLIST *v7; // rax
  LPITEMIDLIST *v8; // rbx
  int v9; // edx
  int v10; // edi

  v7 = (LPITEMIDLIST *)DirectUI::HAllocAndZero((DirectUI *)0x28);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 4) = 1;
    *v7 = (LPITEMIDLIST)&CBitBucketPropertyStore::`vftable'{for `IPropertyStore'};
    v7[1] = (LPITEMIDLIST)&CBitBucketPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    v7[3] = (LPITEMIDLIST)a1;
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
      v10 = QISearch(v8, &stru_18061B4E0, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a4);
    CBitBucketPropertyStore::Release((CBitBucketPropertyStore *)v8, v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
