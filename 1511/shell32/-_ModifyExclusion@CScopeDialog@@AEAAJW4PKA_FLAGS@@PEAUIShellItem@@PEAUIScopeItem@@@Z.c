/*
 * XREFs of ?_ModifyExclusion@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIShellItem@@PEAUIScopeItem@@@Z @ 0x1803ACB0C
 * Callers:
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x1803A9570 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_UpdateBasket@CScopeDialog@@AEAAJXZ @ 0x1803ADAB4 (-_UpdateBasket@CScopeDialog@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803ABAFC (-_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z @ 0x1803ABF7C (-_GetPropvarForExclusion@CScopeDialog@@AEAAJPEAUIShellItem@@0PEAUtagPROPVARIANT@@@Z.c)
 *     ?_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@UtagPROPVARIANT@@@Z @ 0x1803ACC9C (-_ModifyExclusionOnItem@CScopeDialog@@AEAAJW4PKA_FLAGS@@PEAUIFolderView2@@PEBU_ITEMID_CHILD@@Uta.c)
 */

__int64 __fastcall CScopeDialog::_ModifyExclusion(
        CScopeDialog *this,
        enum PKA_FLAGS a2,
        struct IShellItem *a3,
        struct IScopeItem *a4)
{
  int PropvarForExclusion; // esi
  CScopeDialog *v9; // rcx
  CScopeDialog *v10; // rcx
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  PROPVARIANT v13; // [rsp+40h] [rbp-29h] BYREF
  struct IShellItem *v14; // [rsp+60h] [rbp-9h] BYREF
  struct IFolderView2 *v15; // [rsp+68h] [rbp-1h] BYREF
  PROPVARIANT pvar; // [rsp+70h] [rbp+7h] BYREF

  PropvarForExclusion = (*(__int64 (__fastcall **)(_QWORD, GUID *, struct IFolderView2 **))(**((_QWORD **)this + 7)
                                                                                          + 136LL))(
                          *((_QWORD *)this + 7),
                          &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
                          &v15);
  if ( PropvarForExclusion >= 0 )
  {
    PropvarForExclusion = (*(__int64 (__fastcall **)(struct IScopeItem *, GUID *, struct IShellItem **))(*(_QWORD *)a4 + 120LL))(
                            a4,
                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                            &v14);
    if ( PropvarForExclusion >= 0 )
    {
      PropvarForExclusion = CScopeDialog::_GetPropvarForExclusion(v9, v14, a3, &pvar);
      if ( PropvarForExclusion >= 0 )
      {
        PropvarForExclusion = CScopeDialog::_FindItemInView(this, v15, (IUnknown *)v14, (LPITEMIDLIST *)&pv);
        if ( PropvarForExclusion >= 0 )
        {
          v13 = pvar;
          PropvarForExclusion = CScopeDialog::_ModifyExclusionOnItem(
                                  v10,
                                  a2,
                                  v15,
                                  (const struct _ITEMID_CHILD *)pv,
                                  &v13);
          if ( PropvarForExclusion >= 0 )
            PropvarForExclusion = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, __int64))(**((_QWORD **)this + 8)
                                                                                                  + 120LL))(
                                    *((_QWORD *)this + 8),
                                    a3,
                                    4LL);
          CoTaskMemFree(pv);
        }
        PropVariantClear(&pvar);
      }
      ((void (__fastcall *)(struct IShellItem *))v14->lpVtbl->Release)(v14);
    }
    ((void (__fastcall *)(struct IFolderView2 *))v15->lpVtbl->Release)(v15);
  }
  return (unsigned int)PropvarForExclusion;
}
