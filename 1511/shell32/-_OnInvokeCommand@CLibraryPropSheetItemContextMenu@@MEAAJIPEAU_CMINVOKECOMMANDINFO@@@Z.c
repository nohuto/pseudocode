/*
 * XREFs of ?_OnInvokeCommand@CLibraryPropSheetItemContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804DB290
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804D5B18 (-GetItem@CContextMenuExtensionImpl@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z @ 0x1804D8584 (-OnMoveUpDown@CManageLibraryLocationBase@@QEAAXH@Z.c)
 *     ?OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z @ 0x1804D8678 (-OnRemoveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@@Z.c)
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z @ 0x1804D8814 (-OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z.c)
 */

__int64 __fastcall CLibraryPropSheetItemContextMenu::_OnInvokeCommand(
        CManageLibraryLocationBase **this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  unsigned int v3; // esi
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  struct IShellItem *v10; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v7 = v6 - 1;
        if ( v7 )
        {
          if ( v7 != 1 )
            return (unsigned int)-2147467259;
          if ( (int)CContextMenuExtensionImpl::GetItem(
                      (CContextMenuExtensionImpl *)this,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      (void **)&v10) < 0 )
            return v3;
          CManageLibraryLocationBase::OnSetDefaultSaveItem(this[8], (__int64)v10, 1u, 1);
LABEL_9:
          ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
          return v3;
        }
        v8 = 0;
      }
      else
      {
        v8 = 1;
      }
      CManageLibraryLocationBase::OnMoveUpDown(this[8], v8);
      return v3;
    }
    if ( (int)CContextMenuExtensionImpl::GetItem(
                (CContextMenuExtensionImpl *)this,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (void **)&v10) < 0 )
      return v3;
    CManageLibraryLocationBase::OnRemoveItem(this[8], v10);
    goto LABEL_9;
  }
  if ( (int)CContextMenuExtensionImpl::GetItem(
              (CContextMenuExtensionImpl *)this,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              (void **)&v10) >= 0 )
  {
    CManageLibraryLocationBase::OnSetDefaultSaveItem(this[8], (__int64)v10, 0, 1);
    ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  }
  return v3;
}
