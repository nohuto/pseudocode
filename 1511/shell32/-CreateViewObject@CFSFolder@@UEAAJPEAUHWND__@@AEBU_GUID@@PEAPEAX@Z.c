/*
 * XREFs of ?CreateViewObject@CFSFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180216320
 * Callers:
 *     ?CreateViewObject@CBriefcase@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F80E0 (-CreateViewObject@CBriefcase@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     CFSFolderCallback_Create @ 0x18005737C (CFSFolderCallback_Create.c)
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x1800573C8 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     CFSDropTarget_CreateInstance @ 0x1800D769C (CFSDropTarget_CreateInstance.c)
 *     SHCreateShellFolderView @ 0x1800D8B60 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemFromIDList @ 0x180107020 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802508B8 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 *     CCategoryProvider_CreateWithParams @ 0x18025CA64 (CCategoryProvider_CreateWithParams.c)
 *     ?_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180423E4C (-_CheckDriveRestriction@CFSFolder@@IEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180425478 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x18043F784 (-s_CreateInstance@CFSTransfer@@SAJPEAUIShellItem@@PEAUHWND__@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     CreateSharePointView @ 0x180452CB8 (CreateSharePointView.c)
 */

__int64 __fastcall CFSFolder::CreateViewObject(unsigned __int64 this, HWND a2, struct _GUID *a3, void **a4)
{
  struct IUnknown *v4; // r15
  __int64 v8; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // rax
  int Path; // r14d
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  void *pshf; // rdi
  CFSFolder *v22; // r12
  __int64 v23; // rax
  __int64 (__fastcall **v24)(CFSFolder *, GUID *, IShellFolder **); // rax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-B8h] BYREF
  SFV_CREATE pcsfv; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR psz[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v8 )
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
    if ( v10 )
    {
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
      v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ICategoryProvider.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ICategoryProvider.Data1 )
        v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ICategoryProvider.Data4;
      if ( !v13 )
      {
        hKey = 0LL;
        RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\shellex\\Category", 0, 0x20019u, &hKey);
        Path = CCategoryProvider_CreateWithParams(
                 0LL,
                 0LL,
                 hKey,
                 0LL,
                 (struct IShellFolder *)(this & -(__int64)(this != 48)),
                 a3,
                 a4);
        RegCloseKey(hKey);
        return (unsigned int)Path;
      }
      v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource.Data1 )
        v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource.Data4;
      if ( v15 )
      {
        v16 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferSource2.Data1;
        if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferSource2.Data1 )
          v16 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferSource2.Data4;
        if ( v16 )
        {
          v17 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferDestination.Data1;
          if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferDestination.Data1 )
            v17 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferDestination.Data4;
          if ( v17 )
          {
            v18 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferHelper.Data1;
            if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferHelper.Data1 )
              v18 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferHelper.Data4;
            if ( v18 )
            {
              v19 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IProviderResolver.Data1;
              if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IProviderResolver.Data1 )
                v19 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IProviderResolver.Data4;
              if ( v19 )
              {
                v20 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IFolderWithSearchRoot.Data1;
                if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IFolderWithSearchRoot.Data1 )
                  v20 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IFolderWithSearchRoot.Data4;
                if ( v20 || (*(_DWORD *)(this + 488) & 0x200) == 0 )
                  return (unsigned int)-2147467262;
                return (unsigned int)(**(__int64 (__fastcall ***)(char *, struct _GUID *, void **))(this - 48))(
                                       (char *)(this - 48),
                                       a3,
                                       a4);
              }
              else
              {
                return (unsigned int)CoCreateInstance(&CLSID_GrepWdsResolver, 0LL, 1u, a3, a4);
              }
            }
          }
        }
      }
      Path = SHCreateItemFromIDList(
               *(LPCITEMIDLIST *)(this + 384),
               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
               (void **)&hKey);
      if ( Path < 0 )
        return (unsigned int)Path;
      Path = CFSFolder::_GetPath((CFSFolder *)(this - 48), psz);
      if ( Path >= 0 )
        Path = CFSTransfer::s_CreateInstance((struct IShellItem *)hKey, a2, psz, a3, a4);
      pshf = hKey;
LABEL_63:
      (*(void (__fastcall **)(void *))(*(_QWORD *)pshf + 16LL))(pshf);
      return (unsigned int)Path;
    }
  }
  v22 = (CFSFolder *)(this - 48);
  Path = CFSFolder::_CheckDriveRestriction((CFSFolder *)(this - 48), a2, a3);
  if ( Path >= 0 )
  {
    Path = CFSFolder::_CreateUIHandler(v22, (BOOL)a3, a4);
    if ( Path < 0 )
    {
      v23 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
        v23 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
      if ( !v23 )
        return (unsigned int)CFSDropTarget_CreateInstance(
                               (struct IShellFolder2 *)(this & -(__int64)(v22 != 0LL)),
                               a2,
                               a4);
      if ( (*(_BYTE *)(this + 488) & 0x20) == 0
        || (unsigned int)SHWindowsPolicy(&POLID_NoHTMLViewForWebDAV)
        || IUnknown_QueryService(
             *(IUnknown **)(this - 8),
             (const GUID *const)&SID_STopLevelBrowser,
             &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6,
             &ppvOut) < 0 )
      {
        goto LABEL_67;
      }
      Path = (*(__int64 (__fastcall **)(void *, HKEY *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &hKey);
      if ( Path >= 0 )
      {
        if ( ((unsigned __int8)hKey & 0x20) != 0 )
        {
          Path = CFSFolder::_GetPath(v22, psz);
          if ( Path >= 0 )
            Path = CreateSharePointView(psz, a3, a4);
        }
        else
        {
          Path = -2147467259;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      if ( Path < 0 )
      {
LABEL_67:
        pcsfv.cbSize = 32;
        v24 = *(__int64 (__fastcall ***)(CFSFolder *, GUID *, IShellFolder **))v22;
        memset(&pcsfv.pshf, 0, 24);
        Path = (*v24)(v22, &GUID_000214e6_0000_0000_c000_000000000046, &pcsfv.pshf);
        if ( Path >= 0 )
        {
          CFSFolderCallback_Create(v22, (CFSFolderViewCB **)&pcsfv.psfvcb);
          Path = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
          if ( pcsfv.psfvcb )
            ((void (__fastcall *)(IShellFolderViewCB *))pcsfv.psfvcb->lpVtbl[2].MessageSFVCB)(pcsfv.psfvcb);
          pshf = pcsfv.pshf;
          goto LABEL_63;
        }
      }
    }
  }
  return (unsigned int)Path;
}
