/*
 * XREFs of ?ShouldShow@CCopyMoveToMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x180215EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCreateItemWithParent @ 0x1801056B0 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CCopyMoveToMenu::ShouldShow(
        CCopyMoveToMenu *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]

  v5 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)SecuritySet) >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, const PROPERTYKEY *, __int64 *))(**(_QWORD **)SecuritySet + 112LL))(
           *(_QWORD *)SecuritySet,
           &PKEY_NamespaceCLSID,
           &v11) >= 0 )
    {
      if ( !*((_DWORD *)this + 3) )
      {
        v6 = v11 - *(_QWORD *)&CLSID_RecycleBin.Data1;
        if ( v11 == *(_QWORD *)&CLSID_RecycleBin.Data1 )
          v6 = v12 - *(_QWORD *)CLSID_RecycleBin.Data4;
        if ( !v6 )
          goto LABEL_13;
      }
      v7 = v11 - *(_QWORD *)&CLSID_ControlPanel.Data1;
      if ( v11 == *(_QWORD *)&CLSID_ControlPanel.Data1 )
        v7 = v12 - *(_QWORD *)CLSID_ControlPanel.Data4;
      if ( !v7 )
        goto LABEL_13;
      v8 = v11 - *(_QWORD *)&CLSID_ControlPanelCategory.Data1;
      if ( v11 == *(_QWORD *)&CLSID_ControlPanelCategory.Data1 )
        v8 = v12 - *(_QWORD *)CLSID_ControlPanelCategory.Data4;
      if ( !v8 )
LABEL_13:
        v5 = 1;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  }
  return v5;
}
