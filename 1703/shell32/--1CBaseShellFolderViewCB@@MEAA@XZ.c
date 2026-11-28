/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180045A88
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x180045FE4 (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1800F8BB8 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x18025CBFC (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x180297710 (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x18029A520 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802BAFE8 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1802F0700 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x1803142F4 (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x18033F3AC (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x18034DBF0 (--_GCResultsFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1803CBF70 (--_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x1803D5770 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x1803FB500 (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x18040C250 (--_ECNetFolderViewCB@@EEAAPEAXI@Z.c)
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
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
}
