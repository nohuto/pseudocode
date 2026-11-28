/*
 * XREFs of ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180071284
 * Callers:
 *     ??0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z @ 0x18007169C (--0CFSFolderViewCB@@QEAA@PEAUIFSFolderPriv@@@Z.c)
 *     ??0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z @ 0x1800DC54C (--0CDrivesViewCallback@@QEAA@PEAUIDriveFolderViewCallbackProvider@@@Z.c)
 *     ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z @ 0x1800FC65C (--0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z.c)
 *     ?CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017DAF0 (-CreateViewObject@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180191F80 (-CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x180259F10 (--0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z.c)
 *     ?CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x180293E80 (-CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z @ 0x1802969F0 (--0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z.c)
 *     ??0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z @ 0x1802B8EFC (--0CBitBucketViewCB@@AEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@@Z.c)
 *     ??0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z @ 0x1802D4E30 (--0CPublishedItemsFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@_N@Z.c)
 *     ??0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z @ 0x1802EE868 (--0CMergedFolderViewCB@@QEAA@PEAVCMergedFolder@@@Z.c)
 *     ??0COtherUsersFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802F4A64 (--0COtherUsersFolderViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ??0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z @ 0x18033C9F4 (--0CControlPanelViewCallback@@QEAA@PEAVCControlPanelFolder@@@Z.c)
 *     ??0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18034BDEC (--0CResultsFolderViewCB@@QEAA@PEAVCResultsFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803CF3D4 (--0CSharePointViewFVCB@@QEAA@PEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ??0CHomeGroupUserGroupedViewCB@@AEAA@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderViewCB@@@Z @ 0x1803FDFFC (--0CHomeGroupUserGroupedViewCB@@AEAA@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIUnknown@@PEAUIShellFolderVie.c)
 *     ??0CNetFolderViewCB@@QEAA@PEAVCNetFolder@@@Z @ 0x18040E92C (--0CNetFolderViewCB@@QEAA@PEAVCNetFolder@@@Z.c)
 * Callees:
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180078108 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 */

CBaseShellFolderViewCB *__fastcall CBaseShellFolderViewCB::CBaseShellFolderViewCB(
        CBaseShellFolderViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3)
{
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 12) = 1;
  *((_DWORD *)this + 18) = a3;
  SHILClone(a2, (struct _ITEMIDLIST_RELATIVE **)this + 8);
  return this;
}
