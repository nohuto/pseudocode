/*
 * XREFs of ?GetHideFilenamesState@CDefView@@AEAA?AW4HIDEFILENAMES_STATE@@XZ @ 0x1802AAC0C
 * Callers:
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802B7FC4 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800C9074 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x1800C917C (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z @ 0x1802AB2F4 (-GetMenuIDFromViewModeAndIconSize@CDefView@@AEAAIIIH@Z.c)
 *     ?_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z @ 0x1802B6830 (-_GetFolderTypeDescription@CDefView@@AEAAJPEAPEAUIFolderTypeDescription@@@Z.c)
 */

__int64 __fastcall CDefView::GetHideFilenamesState(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v3; // r14d
  BOOL LogicalImageSize; // ebx
  unsigned int ViewMode; // eax
  struct IFolderTypeDescription *v7; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+28h] [rbp-30h] BYREF

  v1 = 0;
  v8 = 0;
  v3 = 2;
  if ( (int)CDefView::_GetFolderTypeDescription((CDefView *)a1, &v7) >= 0 )
  {
    (*(void (__fastcall **)(struct IFolderTypeDescription *, int *))(*(_QWORD *)v7 + 56LL))(v7, &v8);
    (*(void (__fastcall **)(struct IFolderTypeDescription *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( ((v8 - 2) & 0xFFFFFFFD) == 0 )
  {
    LogicalImageSize = IViewSettings_GetLogicalImageSize(*(struct IViewSettings **)(a1 + 1304));
    ViewMode = IViewSettings_GetViewMode(*(struct IViewSettings **)(a1 + 1304));
    LOBYTE(v1) = CDefView::GetMenuIDFromViewModeAndIconSize(
                   (CDefView *)a1,
                   ViewMode,
                   LogicalImageSize,
                   (*(_DWORD *)(a1 + 800) >> 28) & 1)
               - 28749 > 2;
    return v1;
  }
  return v3;
}
