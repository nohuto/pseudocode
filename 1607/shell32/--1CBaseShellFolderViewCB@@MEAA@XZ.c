/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180109EBC
 * Callers:
 *     ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x18010A398 (--_GCFSFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x180137990 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x180309310 (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x180339B98 (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x18033CA28 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x180351CB8 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1803861C4 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x1803A98F0 (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1803D1268 (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 *     ??_ECBriefcaseViewCB@@EEAAPEAXI@Z @ 0x1803DCD40 (--_ECBriefcaseViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x1803DF178 (--_GCResultsFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x18045B5E0 (--_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x180465054 (--1CDrivesViewCallback@@EEAA@XZ.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x180488990 (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x18049AA04 (--_ECNetFolderViewCB@@EEAAPEAXI@Z.c)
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
