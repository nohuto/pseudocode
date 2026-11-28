/*
 * XREFs of CBrfData_CreateDataObj @ 0x1803DE8E0
 * Callers:
 *     ?GetUIObjectOf@CBriefcase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803DD4C0 (-GetUIObjectOf@CBriefcase@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18017C998 (--0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBrfData_CreateDataObj(
        struct _ITEMIDLIST_ABSOLUTE *a1,
        unsigned int a2,
        struct _ITEMIDLIST_RELATIVE **a3,
        CFSIDLData **a4)
{
  CFSIDLData *v8; // rax
  CFSIDLData *v9; // rbx

  v8 = (CFSIDLData *)operator new((DirectUI *)0x878, (const struct std::nothrow_t *)&TLV::nothrow);
  v9 = v8;
  if ( v8 )
  {
    CFSIDLData::CFSIDLData(v8, a1, a2, a3, 0LL);
    *(_QWORD *)v9 = &CBriefcaseData::`vftable'{for `IDataObject'};
    *((_QWORD *)v9 + 1) = &CNetFolderDataObj::`vftable'{for `IDataObjectAsyncCapability'};
    *((_QWORD *)v9 + 2) = &CBitBucketData::`vftable'{for `IDataObjectWithSelection'};
    *((_QWORD *)v9 + 3) = &CBriefcaseData::`vftable'{for `IDataObjectWithSafeFlush'};
  }
  else
  {
    v9 = 0LL;
  }
  *a4 = v9;
  return v9 == 0LL ? 0x8007000E : 0;
}
