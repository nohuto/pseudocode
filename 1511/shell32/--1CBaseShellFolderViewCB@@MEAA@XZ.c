/*
 * XREFs of ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800B9EEC
 * Callers:
 *     ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x180043A58 (--_GCLayoutFolderCB@@MEAAPEAXI@Z.c)
 *     ??1CFSFolderViewCB@@EEAA@XZ @ 0x1800578C8 (--1CFSFolderViewCB@@EEAA@XZ.c)
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x180151330 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 *     ??_ECWrapOldCallback@@EEAAPEAXI@Z @ 0x1802BCB48 (--_ECWrapOldCallback@@EEAAPEAXI@Z.c)
 *     ??_GCBitBucketViewCB@@EEAAPEAXI@Z @ 0x1802E6CE4 (--_GCBitBucketViewCB@@EEAAPEAXI@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x1802F01F4 (--1CMergedFolderViewCB@@MEAA@XZ.c)
 *     ??_ECBriefcaseViewCB@@EEAAPEAXI@Z @ 0x1802F7C40 (--_ECBriefcaseViewCB@@EEAAPEAXI@Z.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x180382B90 (--1CResultsFolderViewCB@@EEAA@XZ.c)
 *     ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x1803953B8 (--_ECCommonPlacesViewCB@@EEAAPEAXI@Z.c)
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1803A2BCC (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 *     ??_GCTasksFolderCallback@@EEAAPEAXI@Z @ 0x1803B3F30 (--_GCTasksFolderCallback@@EEAAPEAXI@Z.c)
 *     ??1CHomeGroupUserGroupedViewCB@@EEAA@XZ @ 0x18045B550 (--1CHomeGroupUserGroupedViewCB@@EEAA@XZ.c)
 *     ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x18046B82C (--_ECNetFolderViewCB@@EEAAPEAXI@Z.c)
 *     ??_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z @ 0x1804A37F8 (--_GCHomeGroupUserFolderViewCB@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseShellFolderViewCB::~CBaseShellFolderViewCB(CBaseShellFolderViewCB *this)
{
  *(_QWORD *)this = &CBaseShellFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CLayoutFolderCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CBaseShellFolderViewCB::`vftable'{for `CObjectWithSite'};
  CoTaskMemFree(*((LPVOID *)this + 8));
  *((_QWORD *)this + 4) = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((CRecycleBinManager **)this + 5);
}
