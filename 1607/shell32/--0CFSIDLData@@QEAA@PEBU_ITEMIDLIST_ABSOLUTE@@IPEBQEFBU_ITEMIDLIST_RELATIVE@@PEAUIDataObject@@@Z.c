/*
 * XREFs of ??0CFSIDLData@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x18017C998
 * Callers:
 *     SHCreateFileDataObject @ 0x18017C750 (SHCreateFileDataObject.c)
 *     ??0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180351A5C (--0CBitBucketData@@QEAA@PEAVCBitBucket@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ??0CNetFolderDataObj@@QEAA@PEAVCNetFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z @ 0x1803D39D0 (--0CNetFolderDataObj@@QEAA@PEAVCNetFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     CBrfData_CreateDataObj @ 0x1803DE8E0 (CBrfData_CreateDataObj.c)
 * Callees:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x180045B90 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 */

CFSIDLData *__fastcall CFSIDLData::CFSIDLData(
        CFSIDLData *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        unsigned int a3,
        const struct _ITEMIDLIST_RELATIVE *const *a4,
        struct IDataObject *a5)
{
  CIDLDataObj::CIDLDataObj((struct IDataObject *)this, a2, a3, a4, a5);
  *(_QWORD *)this = &CFSIDLData::`vftable'{for `IDataObject'};
  *((_QWORD *)this + 1) = &CFSIDLData::`vftable'{for `IDataObjectAsyncCapability'};
  *((_QWORD *)this + 2) = &CFSIDLData::`vftable'{for `IDataObjectWithSelection'};
  *((_QWORD *)this + 3) = &CFSIDLData::`vftable'{for `IDataObjectWithSafeFlush'};
  *((_DWORD *)this + 536) = 0;
  *((_QWORD *)this + 269) = 0LL;
  *((_QWORD *)this + 270) = 0LL;
  return this;
}
