/*
 * XREFs of ??0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z @ 0x1802E6ACC
 * Callers:
 *     ?Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1802E7434 (-Create_CBitBucketViewCB@@YAJPEAVCBitBucket@@PEAUIRecycleBinManager@@PEAPEAUIShellFolderViewCB@@.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1800BA0EC (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

CBitBucketViewCB *__fastcall CBitBucketViewCB::CBitBucketViewCB(
        CBitBucketViewCB *this,
        struct CBitBucket *a2,
        struct IRecycleBinManager *a3)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 11), 179615);
  *((_QWORD *)this + 10) = a2;
  *(_QWORD *)this = &CBitBucketViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBitBucketViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBitBucketViewCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = a3;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 20);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 8LL))(*((_QWORD *)this + 12));
  return this;
}
