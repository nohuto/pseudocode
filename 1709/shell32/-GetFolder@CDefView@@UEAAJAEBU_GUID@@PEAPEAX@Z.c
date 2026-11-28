/*
 * XREFs of ?GetFolder@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180053ED0
 * Callers:
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z @ 0x1800710A0 (-MessageSFVCB@CBaseShellFolderViewCB@@UEAAJI_K_J@Z.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x180071838 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 * Callees:
 *     ?_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z @ 0x180014D84 (-_GetFolder@CDefView@@AEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A6C70 (-QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetFolder(CDefView *this, const struct _GUID *a2, struct IShellItemArray **a3)
{
  void **v3; // rsi
  __int64 v4; // rax
  const struct _GUID *v5; // rbx
  __int64 v7; // r9
  __int64 v8; // rax
  CControlPanelCategoryFolder *v9; // rcx
  __int64 (__fastcall *v10)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **); // rax
  int v11; // eax
  __int64 (__fastcall ***v12)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64); // rcx
  int Folder; // eax

  v3 = (void **)a3;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellItemArray.Data1;
  v5 = a2;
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
  if ( !v8 )
  {
    v12 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64))*((_QWORD *)this + 90);
    if ( !v12 )
      return (unsigned int)v7;
    goto LABEL_13;
  }
  v9 = (CControlPanelCategoryFolder *)*((_QWORD *)this + 66);
  if ( v9 )
  {
    v10 = **(__int64 (__fastcall ***)(CControlPanelCategoryFolder *__hidden, const struct _GUID *, void **))v9;
    v11 = v10 == CControlPanelCategoryFolder::QueryInterface
        ? CControlPanelCategoryFolder::QueryInterface(v9, a2, (void **)a3)
        : ((__int64 (__fastcall *)(CControlPanelCategoryFolder *, const struct _GUID *, struct IShellItemArray **, __int64))v10)(
            v9,
            a2,
            a3,
            2147500037LL);
    v7 = (unsigned int)v11;
    if ( v11 < 0 )
    {
      v12 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, struct IShellItemArray **, __int64))*((_QWORD *)this + 90);
      if ( v12 )
      {
        a3 = (struct IShellItemArray **)v3;
        a2 = v5;
LABEL_13:
        Folder = (**v12)(v12, a2, a3, v7);
LABEL_14:
        LODWORD(v7) = Folder;
      }
    }
  }
  return (unsigned int)v7;
}
