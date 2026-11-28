/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180197600
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801170C0 (-CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     SHCreateShellFolderView @ 0x1800C0010 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1801978A0 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x1801AA52C (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x1801EA0B8 (GetTargetItemFromMergedFolderIDList.c)
 *     ??0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z @ 0x1802EBD08 (--0CCDBurnFolderViewCB@@AEAA@PEAVCCDBurnFolder@@@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802ECB50 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z @ 0x1802ECE98 (-_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1802ECF68 (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x180477A28 (Create_ContextMenuOnContextMenuArray.c)
 */

__int64 __fastcall CCDBurnFolder::CreateViewObject(CCDBurnFolder *this, HWND a2, const struct _GUID *a3, void **a4)
{
  __int64 v6; // rax
  HRESULT ViewObject; // ebx
  CCDBurnFolderViewCB *v10; // rax
  IShellFolderViewCB *v11; // rsi
  IShellFolderViewCB v12; // rax
  struct IShellFolderViewCBVtbl **p_lpVtbl; // rcx
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  struct IContextMenu *v19; // [rsp+30h] [rbp-40h] BYREF
  void *v20; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v6 )
  {
    v14 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
      v14 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
    if ( v14 )
    {
      v17 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferDestination.Data1;
      if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferDestination.Data1 )
        v17 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferDestination.Data4;
      if ( v17 )
        return (unsigned int)CMergedFolder::CreateViewObject(this, a2, a3, a4);
      if ( !(unsigned int)CDBurn_ShouldBindToStagingFolder(*((_DWORD *)this + 52)) )
        return (unsigned int)-2147024891;
      ViewObject = CMergedFolder::CreateViewObject(this, a2, a3, a4);
      if ( ViewObject < 0
        || (**(int (__fastcall ***)(_QWORD, GUID *, struct IContextMenu **))*a4)(
             *a4,
             &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
             &v19) < 0 )
      {
        return (unsigned int)ViewObject;
      }
      ((void (__fastcall *)(struct IContextMenu *, __int64))v19->lpVtbl->GetCommandString)(v19, 3LL);
      p_lpVtbl = (struct IShellFolderViewCBVtbl **)v19;
    }
    else
    {
      v15 = *((_DWORD *)this + 52);
      v20 = 0LL;
      if ( (unsigned int)CDBurn_ShouldBindToStagingFolder(v15) )
      {
        ViewObject = GetTargetItemFromMergedFolderIDList(*((_QWORD *)this + 11), &CLSID_StagingFolder, v16, &v19);
        if ( ViewObject < 0 )
          return (unsigned int)ViewObject;
        ViewObject = ((__int64 (__fastcall *)(struct IContextMenu *, _QWORD, const GUID *, GUID *, void **))v19->lpVtbl->QueryContextMenu)(
                       v19,
                       0LL,
                       &BHID_SFViewObject,
                       &GUID_000214e4_0000_0000_c000_000000000046,
                       &v20);
        ((void (__fastcall *)(struct IContextMenu *))v19->lpVtbl->Release)(v19);
      }
      else
      {
        ViewObject = CMergedFolder::CreateViewObject(this, a2, &GUID_000214e4_0000_0000_c000_000000000046, &v20);
      }
      if ( ViewObject < 0 )
        return (unsigned int)ViewObject;
      ViewObject = CCDBurnFolder::_CreateCDBurnBackgroundMenu(this, &v19);
      if ( ViewObject >= 0 )
      {
        *(_QWORD *)&pcsfv.cbSize = v19;
        pcsfv.pshf = (IShellFolder *)v20;
        ViewObject = Create_ContextMenuOnContextMenuArray((struct IContextMenu **)&pcsfv);
        ((void (__fastcall *)(struct IContextMenu *))v19->lpVtbl->Release)(v19);
      }
      p_lpVtbl = (struct IShellFolderViewCBVtbl **)v20;
    }
    v12.lpVtbl = *p_lpVtbl;
    goto LABEL_22;
  }
  ViewObject = CCDBurnFolder::_CheckDriveRestriction(this, a2);
  if ( ViewObject >= 0 )
  {
    v10 = (CCDBurnFolderViewCB *)DirectUI::HAllocAndZero((DirectUI *)0x60);
    v11 = v10 ? (IShellFolderViewCB *)CCDBurnFolderViewCB::CCDBurnFolderViewCB(v10, this) : 0LL;
    ViewObject = v11 == 0LL ? 0x8007000E : 0;
    if ( v11 )
    {
      pcsfv.cbSize = 32;
      memset(&pcsfv.pshf, 0, 24);
      CCDBurnFolder::QueryInterface(this, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
      pcsfv.psfvcb = v11;
      ViewObject = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
      ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
      v12.lpVtbl = v11->lpVtbl;
      p_lpVtbl = &v11->lpVtbl;
LABEL_22:
      ((void (__fastcall *)(struct IShellFolderViewCBVtbl **))v12.lpVtbl[2].MessageSFVCB)(p_lpVtbl);
    }
  }
  return (unsigned int)ViewObject;
}
