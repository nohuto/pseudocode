/*
 * XREFs of ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180170210
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x180109B38 (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     ?CreateViewObject@CBriefcase@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180257A90 (-CreateViewObject@CBriefcase@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     CFSDropTarget_CreateInstance @ 0x180044C54 (CFSDropTarget_CreateInstance.c)
 *     SHCreateShellFolderView @ 0x18008AE40 (SHCreateShellFolderView.c)
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     CFSFolderCallback_Create @ 0x18010C934 (CFSFolderCallback_Create.c)
 *     CCategoryProvider_CreateWithParams @ 0x18015D754 (CCategoryProvider_CreateWithParams.c)
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174304 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180174434 (-_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18017A588 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18019127C (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     CreateSharePointView @ 0x18045E7A0 (CreateSharePointView.c)
 */

__int64 __fastcall CFSFolder::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, void **a4)
{
  struct IUnknown *v4; // rsi
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  int UIHandler; // edi
  void *pshf; // rcx
  CFSFolder *v22; // r15
  __int64 v23; // rax
  __int64 (__fastcall **v24)(CFSFolder *, GUID *, IShellFolder **); // rax
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v8 )
    goto LABEL_38;
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v10 )
  {
LABEL_38:
    v22 = (CFSFolder *)(this - 48);
    UIHandler = CFSFolder::_CheckDriveRestriction((CFSFolder *)(this - 48), a2, a3);
    if ( UIHandler < 0 )
      return (unsigned int)UIHandler;
    UIHandler = CFSFolder::_CreateUIHandler(v22, a3, a4);
    if ( UIHandler >= 0 )
      return (unsigned int)UIHandler;
    v23 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
      v23 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( !v23 )
      return (unsigned int)CFSDropTarget_CreateInstance((struct IShellFolder2 *)(this & -(__int64)(v22 != 0LL)), a2, a4);
    if ( (*(_BYTE *)(this + 488) & 0x20) != 0
      && !(unsigned int)SHWindowsPolicy(&POLID_NoHTMLViewForWebDAV)
      && IUnknown_QueryService(
           *(IUnknown **)(this - 8),
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
           &ppvOut) >= 0 )
    {
      UIHandler = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &ppv);
      if ( UIHandler >= 0 )
      {
        if ( ((unsigned __int8)ppv & 0x20) != 0 )
        {
          UIHandler = CFSFolder::_GetPath(v22, psz);
          if ( UIHandler >= 0 )
            UIHandler = CreateSharePointView(psz, a3, a4);
        }
        else
        {
          UIHandler = -2147467259;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      if ( UIHandler >= 0 )
        return (unsigned int)UIHandler;
    }
    pcsfv.cbSize = 32;
    v24 = *(__int64 (__fastcall ***)(CFSFolder *, GUID *, IShellFolder **))v22;
    memset(&pcsfv.pshf, 0, 24);
    UIHandler = (*v24)(v22, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
    if ( UIHandler < 0 )
      return (unsigned int)UIHandler;
    CFSFolderCallback_Create((const struct _ITEMIDLIST_ABSOLUTE **)v22, (CFSFolderViewCB **)&pcsfv.psfvcb);
    UIHandler = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    if ( pcsfv.psfvcb )
      ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
    pshf = pcsfv.pshf;
LABEL_37:
    (*(void (__fastcall **)(void *))(*(_QWORD *)pshf + 16LL))(pshf);
    return (unsigned int)UIHandler;
  }
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v11 )
  {
    if ( this != 48 )
      v4 = (struct IUnknown *)(this + 264);
    return (unsigned int)CreateFileFolderContextMenu(
                           v4,
                           *(const struct _ITEMIDLIST_ABSOLUTE **)(this + 384),
                           a2,
                           a3,
                           a4);
  }
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ICategoryProvider.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ICategoryProvider.Data1 )
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ICategoryProvider.Data4;
  if ( !v12 )
  {
    ppv = 0LL;
    RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\shellex\\Category", 0, 0x20019u, (PHKEY)&ppv);
    UIHandler = CCategoryProvider_CreateWithParams(
                  0LL,
                  0LL,
                  (HKEY)ppv,
                  0LL,
                  (IUnknown *)(this & -(__int64)(this != 48)),
                  a3,
                  a4);
    RegCloseKey((HKEY)ppv);
    return (unsigned int)UIHandler;
  }
  v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
    v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
  if ( !v13 )
    goto LABEL_33;
  v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource2.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource2.Data1 )
    v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource2.Data4;
  if ( !v14 )
    goto LABEL_33;
  v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferDestination.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferDestination.Data1 )
    v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferDestination.Data4;
  if ( !v15 )
    goto LABEL_33;
  v16 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferHelper.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferHelper.Data1 )
    v16 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferHelper.Data4;
  if ( !v16 )
  {
LABEL_33:
    UIHandler = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(this + 384), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( UIHandler < 0 )
      return (unsigned int)UIHandler;
    UIHandler = CFSFolder::_GetPath((CFSFolder *)(this - 48), psz);
    if ( UIHandler >= 0 )
      UIHandler = CFSTransfer::s_CreateInstance((struct IShellItem *)ppv, a2, psz, a3, a4);
    pshf = ppv;
    goto LABEL_37;
  }
  v17 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IProviderResolver.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IProviderResolver.Data1 )
    v17 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IProviderResolver.Data4;
  if ( !v17 )
    return (unsigned int)CoCreateInstance(&CLSID_GrepWdsResolver, 0LL, 1u, a3, a4);
  v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFolderWithSearchRoot.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFolderWithSearchRoot.Data1 )
    v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFolderWithSearchRoot.Data4;
  if ( !v18 && (*(_DWORD *)(this + 488) & 0x200) != 0 )
    return (unsigned int)(**(__int64 (__fastcall ***)(char *, struct _GUID *, void **))(this - 48))(
                           (char *)(this - 48),
                           a3,
                           a4);
  return (unsigned int)-2147467262;
}
