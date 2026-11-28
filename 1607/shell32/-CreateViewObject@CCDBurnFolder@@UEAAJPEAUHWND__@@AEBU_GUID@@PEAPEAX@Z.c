/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180258DD0
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B7F50 (-CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateShellFolderView @ 0x18008AE40 (SHCreateShellFolderView.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x18015F5A8 (Create_ContextMenuOnContextMenuArray.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18024E700 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x18026C2E8 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x1802A1D54 (GetTargetItemFromMergedFolderIDList.c)
 *     ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x180381AD8 (-CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180382290 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z @ 0x18038259C (-_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x18038266C (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 */

__int64 __fastcall CCDBurnFolder::CreateViewObject(
        CCDBurnFolder *this,
        HWND a2,
        struct _GUID *a3,
        struct IDropTarget **a4)
{
  __int64 v6; // rax
  int ViewObject; // edi
  IUnknown *v10; // rbx
  struct IUnknownVtbl *lpVtbl; // rax
  struct IUnknownVtbl **p_lpVtbl; // rcx
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rax
  IUnknown *v19; // [rsp+30h] [rbp-40h] BYREF
  void *v20; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v13 )
    {
      v17 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferDestination.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferDestination.Data1 )
        v17 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferDestination.Data4;
      if ( v17 )
        return (unsigned int)CMergedFolder::CreateViewObject((IUnknown *)this, a2, a3, a4);
      if ( !(unsigned int)CDBurn_ShouldBindToStagingFolder(*((_DWORD *)this + 52)) )
        return (unsigned int)-2147024891;
      ViewObject = CMergedFolder::CreateViewObject((IUnknown *)this, a2, a3, a4);
      if ( ViewObject < 0
        || ((__int64 (__fastcall *)(struct IDropTarget *, GUID *, IUnknown **))(*a4)->lpVtbl->QueryInterface)(
             *a4,
             &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
             &v19) < 0 )
      {
        return (unsigned int)ViewObject;
      }
      ((void (__fastcall *)(IUnknown *, __int64))v19->lpVtbl[1].Release)(v19, 3LL);
      p_lpVtbl = &v19->lpVtbl;
    }
    else
    {
      v14 = *((_DWORD *)this + 52);
      v20 = 0LL;
      if ( (unsigned int)CDBurn_ShouldBindToStagingFolder(v14) )
      {
        ViewObject = GetTargetItemFromMergedFolderIDList(*((_QWORD *)this + 11), &CLSID_StagingFolder, v15, &v19);
        if ( ViewObject < 0 )
          return (unsigned int)ViewObject;
        ViewObject = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, void **))v19->lpVtbl[1].QueryInterface)(
                       v19,
                       0LL,
                       &BHID_SFViewObject,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       &v20);
        ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
      }
      else
      {
        ViewObject = CMergedFolder::CreateViewObject(
                       (IUnknown *)this,
                       a2,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       (struct IDropTarget **)&v20);
      }
      if ( ViewObject < 0 )
        return (unsigned int)ViewObject;
      ViewObject = CCDBurnFolder::_CreateCDBurnBackgroundMenu(this, (struct IContextMenu **)&v19);
      if ( ViewObject >= 0 )
      {
        *(_QWORD *)&pcsfv.cbSize = v19;
        pcsfv.pshf = (IShellFolder *)v20;
        ViewObject = Create_ContextMenuOnContextMenuArray((struct IContextMenu **)&pcsfv, v16, (__int64)a3, a4);
        ((void (__fastcall *)(IUnknown *))v19->lpVtbl->Release)(v19);
      }
      p_lpVtbl = (struct IUnknownVtbl **)v20;
    }
    lpVtbl = *p_lpVtbl;
    goto LABEL_19;
  }
  ViewObject = CCDBurnFolder::_CheckDriveRestriction(this, a2);
  if ( ViewObject >= 0 )
  {
    ViewObject = CCDBurnFolder_CreateSFVCB(this, (struct IShellFolderViewCB **)&v19);
    if ( ViewObject >= 0 )
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      CCDBurnFolder::QueryInterface(this, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
      v10 = v19;
      pcsfv.psfvcb = (IShellFolderViewCB *)v19;
      ViewObject = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      lpVtbl = v10->lpVtbl;
      p_lpVtbl = &v10->lpVtbl;
LABEL_19:
      ((void (__fastcall *)(struct IUnknownVtbl **))lpVtbl->Release)(p_lpVtbl);
    }
  }
  return (unsigned int)ViewObject;
}
