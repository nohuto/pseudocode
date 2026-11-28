/*
 * XREFs of ?_UseItemsView@CDefView@@AEAAHXZ @ 0x18008928C
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x180089058 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_GetFolderViewOptions@CDefView@@AEAA?AW4FOLDERVIEWOPTIONS@@XZ @ 0x180084BA4 (-_GetFolderViewOptions@CDefView@@AEAA-AW4FOLDERVIEWOPTIONS@@XZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180088FA0 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::_UseItemsView(struct IViewSettings **this)
{
  enum FOLDERFLAGS FolderFlags; // ebx
  char FolderViewOptions; // di
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]

  FolderFlags = IViewSettings_GetFolderFlags(this[163]);
  FolderViewOptions = CDefView::_GetFolderViewOptions((CDefView *)this);
  if ( (int)IUnknown_GetClassID(this[67], &v9) < 0 )
    return 0LL;
  v4 = v9 - 0x4F2530E18FD8B88DLL;
  if ( v9 == 0x4F2530E18FD8B88DLL )
    v4 = v10 + 0x150F9AC2C2AAD454LL;
  if ( !v4 )
    return 0LL;
  v5 = v9 - *(_QWORD *)&CLSID_AddNewAppFolder.Data1;
  if ( v9 == *(_QWORD *)&CLSID_AddNewAppFolder.Data1 )
    v5 = v10 - *(_QWORD *)CLSID_AddNewAppFolder.Data4;
  if ( !v5 )
    return 0LL;
  v6 = v9 - *(_QWORD *)&CLSID_AppUpdateFolder.Data1;
  if ( v9 == *(_QWORD *)&CLSID_AppUpdateFolder.Data1 )
    v6 = v10 - *(_QWORD *)CLSID_AppUpdateFolder.Data4;
  if ( !v6 )
    return 0LL;
  v7 = v9 - *(_QWORD *)&CLSID_ChgRemoveAppFolder.Data1;
  if ( v9 == *(_QWORD *)&CLSID_ChgRemoveAppFolder.Data1 )
    v7 = v10 - *(_QWORD *)CLSID_ChgRemoveAppFolder.Data4;
  if ( !v7 )
    return 0LL;
  if ( (CDefView::_GetViewFlags((__int64)this) & 0x100) != 0 )
    return 0LL;
  result = 1LL;
  if ( (FolderViewOptions & 1) != 0
    || (FolderViewOptions & 2) != 0
    || (FolderViewOptions & 4) != 0
    || (FolderViewOptions & 8) != 0
    || (FolderFlags & 0x40000) != 0
    || (FolderFlags & 0x2000000) != 0
    || (FolderFlags & 0x4000000) != 0
    || (FolderFlags & 0x800) != 0 )
  {
    return 0LL;
  }
  return result;
}
