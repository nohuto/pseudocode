/*
 * XREFs of ?v_InitViewPropertiesForItem@CManageLibraryDialog@@MEAAJPEAUIShellItem@@@Z @ 0x18041AE00
 * Callers:
 *     <none>
 * Callees:
 *     GetParentAndChildIDListFromItem @ 0x1800CA058 (GetParentAndChildIDListFromItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180116330 (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@K@Z @ 0x18041AFB0 (-v_SetDefaultSaveLocationValue@CManageLibraryDialog@@UEAAJPEFBU_ITEMID_CHILD@@K@Z.c)
 */

__int64 __fastcall CManageLibraryDialog::v_InitViewPropertiesForItem(CManageLibraryDialog *this, struct IShellItem *a2)
{
  int ParentAndChildIDListFromItem; // esi
  __int64 v4; // rdi
  LPVOID pv; // [rsp+20h] [rbp-60h] BYREF
  __int64 v7; // [rsp+28h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-50h] BYREF
  PROPVARIANT v9; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT v10; // [rsp+60h] [rbp-20h] BYREF

  ParentAndChildIDListFromItem = GetParentAndChildIDListFromItem(
                                   a2,
                                   (__int64)&GUID_000214e6_0000_0000_c000_000000000046,
                                   &v7,
                                   &pv);
  if ( ParentAndChildIDListFromItem >= 0 )
  {
    ParentAndChildIDListFromItem = InitPropVariantFromString(
                                     L"prop:~System.ItemNameDisplay;~System.DefaultSaveLocationDisplay;~System.LibraryLoca"
                                      "tionSupportStatus;~System.ParsingPath",
                                     &v10);
    if ( ParentAndChildIDListFromItem >= 0 )
    {
      ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 44) + 152LL))(
                                       *((_QWORD *)this + 44),
                                       pv,
                                       &PKEY_PropList_ContentViewModeForBrowse,
                                       &v10);
      if ( ParentAndChildIDListFromItem >= 0 )
      {
        ParentAndChildIDListFromItem = InitPropVariantFromString(L"gamma", &v9);
        if ( ParentAndChildIDListFromItem >= 0 )
        {
          ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(_QWORD, LPVOID, const PROPERTYKEY *, PROPVARIANT *))(**((_QWORD **)this + 44) + 152LL))(
                                           *((_QWORD *)this + 44),
                                           pv,
                                           &PKEY_LayoutPattern_ContentViewModeForBrowse,
                                           &v9);
          if ( ParentAndChildIDListFromItem >= 0 )
          {
            ParentAndChildIDListFromItem = CManageLibraryDialog::v_SetDefaultSaveLocationValue(
                                             (CManageLibraryDialog *)((char *)this + 24),
                                             (const struct _ITEMID_CHILD *)pv,
                                             0);
            if ( ParentAndChildIDListFromItem >= 0 )
            {
              v4 = *((_QWORD *)this + 44);
              pvar.lVal = 0;
              pvar.vt = 19;
              ParentAndChildIDListFromItem = (*(__int64 (__fastcall **)(__int64, LPVOID, void *, PROPVARIANT *))(*(_QWORD *)v4 + 152LL))(
                                               v4,
                                               pv,
                                               &PKEY_LibraryLocationSupportStatus,
                                               &pvar);
              PropVariantClear(&pvar);
            }
          }
          PropVariantClear(&v9);
        }
      }
      PropVariantClear(&v10);
    }
    CoTaskMemFree(pv);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ParentAndChildIDListFromItem;
}
