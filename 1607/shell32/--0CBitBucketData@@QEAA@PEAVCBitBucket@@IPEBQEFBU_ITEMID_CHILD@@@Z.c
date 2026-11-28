/*
 * XREFs of ??0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180351A5C
 * Callers:
 *     ?GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18024DF50 (-GetUIObjectOf@CBitBucket@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18017C998 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 */

CBitBucketData *__fastcall CBitBucketData::CBitBucketData(
        CBitBucketData *this,
        struct CBitBucket *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4)
{
  CFSIDLData::CFSIDLData(this, *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 11), a3, a4, 0LL);
  *((_QWORD *)this + 271) = a2;
  *(_QWORD *)this = &CBitBucketData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CBriefcaseData::`vftable'{for `IDataObjectWithSafeFlush'};
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  return this;
}
