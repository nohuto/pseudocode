/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x18007120C
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x180071660 (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x1800DC4B4 (--_GCDrivesViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1800FC5E8 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x180259F9C (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x180293DE0 (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x180296CF0 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802B90D8 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1802EE8F0 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1802F4C40 (--_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x180311F24 (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x18033CA6C (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x18034C130 (--_GCResultsFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x1803FE158 (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x18040E9A8 (--_ECNetFolderViewCB@@EEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 40);
}
