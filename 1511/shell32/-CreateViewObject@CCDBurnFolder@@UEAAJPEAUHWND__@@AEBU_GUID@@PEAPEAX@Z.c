/*
 * XREFs of ?CreateViewObject@CCDBurnFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803C2800
 * Callers:
 *     ?CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18017D8B0 (-CreateViewObject@CCDBurnFolder@@WBA@EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     SHCreateShellFolderView @ 0x1800D8B60 (SHCreateShellFolderView.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CDBurn_ShouldBindToStagingFolder@@YAHH@Z @ 0x18022B898 (-CDBurn_ShouldBindToStagingFolder@@YAHH@Z.c)
 *     GetTargetItemFromMergedFolderIDList @ 0x180245140 (GetTargetItemFromMergedFolderIDList.c)
 *     ?CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F0EA0 (-CreateViewObject@CMergedFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z @ 0x1803C27A0 (-CCDBurnFolder_CreateSFVCB@@YAJPEAVCCDBurnFolder@@PEAPEAUIShellFolderViewCB@@@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C3280 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z @ 0x1803C357C (-_CheckDriveRestriction@CCDBurnFolder@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z @ 0x1803C364C (-_CreateCDBurnBackgroundMenu@CCDBurnFolder@@AEAAJPEAPEAUIContextMenu@@@Z.c)
 *     Create_ContextMenuOnContextMenuArray @ 0x1804F68D0 (Create_ContextMenuOnContextMenuArray.c)
 */

__int64 __fastcall CCDBurnFolder::CreateViewObject(CCDBurnFolder *this, HWND a2, struct _GUID *a3, IShellView **a4)
{
  __int64 v6; // rax
  int TargetItemFromMergedFolderIDList; // r14d
  struct IShellFolderViewCB *v10; // rsi
  __int64 v11; // rax
  int v12; // ecx
  __int64 v13; // r8
  void *v14; // rdi
  __int64 v15; // rax
  struct IShellFolderViewCB *v17; // [rsp+30h] [rbp-40h] BYREF
  BOOL v18[2]; // [rsp+38h] [rbp-38h] BYREF
  SFV_CREATE pcsfv; // [rsp+40h] [rbp-30h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v6 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( !v6 )
  {
    TargetItemFromMergedFolderIDList = CCDBurnFolder::_CheckDriveRestriction(this, a2);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      TargetItemFromMergedFolderIDList = CCDBurnFolder_CreateSFVCB(this, &v17);
      if ( TargetItemFromMergedFolderIDList >= 0 )
      {
        pcsfv.cbSize = 32;
        memset(&pcsfv.pshf, 0, 24);
        CCDBurnFolder::QueryInterface(this, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pcsfv.pshf);
        v10 = v17;
        pcsfv.psfvcb = v17;
        TargetItemFromMergedFolderIDList = SHCreateShellFolderView(&pcsfv, a4);
        ((void (__fastcall *)(IShellFolder *))pcsfv.pshf->lpVtbl->Release)(pcsfv.pshf);
        ((void (__fastcall *)(struct IShellFolderViewCB *))v10->lpVtbl[2].MessageSFVCB)(v10);
      }
    }
    return (unsigned int)TargetItemFromMergedFolderIDList;
  }
  v11 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v11 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v11 )
  {
    v12 = *((_DWORD *)this + 52);
    *(_QWORD *)v18 = 0LL;
    if ( (unsigned int)CDBurn_ShouldBindToStagingFolder(v12, (__int64)a2, (__int64)a3, (unsigned int *)a4) )
    {
      TargetItemFromMergedFolderIDList = GetTargetItemFromMergedFolderIDList(
                                           *((const ITEMIDLIST **)this + 11),
                                           &CLSID_StagingFolder,
                                           v13,
                                           (void **)&v17);
      if ( TargetItemFromMergedFolderIDList < 0 )
        return (unsigned int)TargetItemFromMergedFolderIDList;
      TargetItemFromMergedFolderIDList = ((__int64 (__fastcall *)(struct IShellFolderViewCB *, _QWORD, const GUID *, GUID *, BOOL *))v17->lpVtbl[3].MessageSFVCB)(
                                           v17,
                                           0LL,
                                           &BHID_SFViewObject,
                                           &GUID_000214e4_0000_0000_c000_000000000046,
                                           v18);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v17->lpVtbl[2].MessageSFVCB)(v17);
    }
    else
    {
      TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject(
                                           (struct IShellFolder *)this,
                                           a2,
                                           &GUID_000214e4_0000_0000_c000_000000000046,
                                           (struct IDropTarget **)v18);
    }
    if ( TargetItemFromMergedFolderIDList < 0 )
      return (unsigned int)TargetItemFromMergedFolderIDList;
    TargetItemFromMergedFolderIDList = CCDBurnFolder::_CreateCDBurnBackgroundMenu(this, (struct IContextMenu **)&v17);
    if ( TargetItemFromMergedFolderIDList >= 0 )
    {
      *(_QWORD *)&pcsfv.cbSize = v17;
      pcsfv.pshf = *(IShellFolder **)v18;
      TargetItemFromMergedFolderIDList = Create_ContextMenuOnContextMenuArray((struct IContextMenu **)&pcsfv);
      ((void (__fastcall *)(struct IShellFolderViewCB *))v17->lpVtbl[2].MessageSFVCB)(v17);
    }
    v14 = *(void **)v18;
LABEL_18:
    (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
    return (unsigned int)TargetItemFromMergedFolderIDList;
  }
  v15 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_ITransferDestination.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_ITransferDestination.Data1 )
    v15 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_ITransferDestination.Data4;
  if ( v15 )
    return (unsigned int)CMergedFolder::CreateViewObject((struct IShellFolder *)this, a2, a3, (struct IDropTarget **)a4);
  if ( !(unsigned int)CDBurn_ShouldBindToStagingFolder(
                        *((_DWORD *)this + 52),
                        (__int64)a2,
                        (__int64)a3,
                        (unsigned int *)a4) )
    return (unsigned int)-2147024891;
  TargetItemFromMergedFolderIDList = CMergedFolder::CreateViewObject(
                                       (struct IShellFolder *)this,
                                       a2,
                                       a3,
                                       (struct IDropTarget **)a4);
  if ( TargetItemFromMergedFolderIDList >= 0
    && ((__int64 (__fastcall *)(IShellView *, GUID *, struct IShellFolderViewCB **))(*a4)->lpVtbl->QueryInterface)(
         *a4,
         &GUID_42339a50_7a91_44f9_87ac_37e6ec1b1a88,
         &v17) >= 0 )
  {
    ((void (__fastcall *)(struct IShellFolderViewCB *, __int64))v17->lpVtbl[5].MessageSFVCB)(v17, 3LL);
    v14 = v17;
    goto LABEL_18;
  }
  return (unsigned int)TargetItemFromMergedFolderIDList;
}
