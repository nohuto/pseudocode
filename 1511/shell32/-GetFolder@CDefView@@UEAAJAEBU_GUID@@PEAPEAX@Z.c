/*
 * XREFs of ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180085320
 * Callers:
 *     IUnknown_QueryCurrentItem @ 0x180069AB8 (IUnknown_QueryCurrentItem.c)
 *     IUnknown_GetExplorerPaneState @ 0x18008B1F0 (IUnknown_GetExplorerPaneState.c)
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x18009958C (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800B9F60 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180044B4C (-_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180108010 (-QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CDefView::GetFolder(CDefView *this, const struct _GUID *a2, struct IShellItemArray **a3)
{
  __int64 v4; // rax
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 (__fastcall ***v9)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **); // rsi
  __int64 (__fastcall *v10)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **); // r14
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64); // rsi
  int Folder; // eax

  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellItemArray.Data1;
  v7 = 2147500037LL;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellItemArray.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellItemArray.Data4;
  if ( !v4 )
  {
    Folder = CDefView::_GetFolder((CDefView *)((char *)this - 8), a3);
    goto LABEL_14;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IParentAndItem.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IParentAndItem.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IParentAndItem.Data4;
  if ( v8 )
  {
    v9 = (__int64 (__fastcall ***)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 66);
    if ( !v9 )
      return (unsigned int)v7;
    v10 = **v9;
    v11 = v10 == CControlPanelCategoryFolder::QueryInterface
        ? CControlPanelCategoryFolder::QueryInterface(*((CControlPanelCategoryFolder **)this + 66), a2, (void **)a3)
        : ((__int64 (__fastcall *)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64))v10)(
            *((_QWORD *)this + 66),
            a2,
            a3,
            2147500037LL);
    v7 = (unsigned int)v11;
    if ( v11 >= 0 )
      return (unsigned int)v7;
    v12 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64))*((_QWORD *)this + 90);
  }
  else
  {
    v12 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64))*((_QWORD *)this + 90);
  }
  if ( v12 )
  {
    Folder = (**v12)(v12, a2, a3, v7);
LABEL_14:
    LODWORD(v7) = Folder;
  }
  return (unsigned int)v7;
}
