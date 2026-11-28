/*
 * XREFs of ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180216A80
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateDefaultContextMenu @ 0x1800CF5F0 (SHCreateDefaultContextMenu.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180250544 (--0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D1AD0 (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802D1B98 (-CreateUsersLibrariesCommandProvider@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CUsersLibrariesFolderUI::CreateViewObject(
        CUsersLibrariesFolderUI *this,
        HWND a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int v9; // edi
  __int64 v11; // rax
  __int64 v12; // rax
  CDefBackgroundMenuCB *v13; // rax
  IContextMenuCB *v14; // rsi
  const ITEMIDLIST *v15; // rax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-39h] BYREF
  HKEY hKey; // [rsp+80h] [rbp+17h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IExplorerCommandProvider.Data1;
  v9 = -2147467263;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IExplorerCommandProvider.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IExplorerCommandProvider.Data4;
  if ( !v6 )
    return (unsigned int)CreateUsersLibrariesCommandProvider(a3, a4);
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDropTarget.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDropTarget.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDropTarget.Data4;
  if ( !v11 )
    return (unsigned int)CUsersLibrariesDropTarget_CreateInstance(a2, a3, a4);
  v12 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v12 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v12 )
  {
    hKey = 0LL;
    RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Directory\\Background", 0, 0x20019u, &hKey);
    v13 = (CDefBackgroundMenuCB *)DirectUI::HAllocAndZero((DirectUI *)0x18);
    if ( v13 )
      v14 = (IContextMenuCB *)CDefBackgroundMenuCB::CDefBackgroundMenuCB(
                                v13,
                                *((const struct _ITEMIDLIST_ABSOLUTE **)this + 3));
    else
      v14 = 0LL;
    if ( v14 )
    {
      v15 = (const ITEMIDLIST *)*((_QWORD *)this + 3);
      pdcm.cidl = 0;
      pdcm.apidl = 0LL;
      pdcm.punkAssociationInfo = 0LL;
      pdcm.pidlFolder = v15;
      pdcm.psf = (IShellFolder *)*((_QWORD *)this + 2);
      pdcm.aKeys = &hKey;
      pdcm.hwnd = a2;
      pdcm.pcmcb = v14;
      pdcm.cKeys = 1;
      v9 = SHCreateDefaultContextMenu(&pdcm, a3, a4);
      ((void (__fastcall *)(IContextMenuCB *))v14->lpVtbl->Release)(v14);
    }
    else
    {
      v9 = -2147024882;
    }
    RegCloseKey(hKey);
  }
  return v9;
}
