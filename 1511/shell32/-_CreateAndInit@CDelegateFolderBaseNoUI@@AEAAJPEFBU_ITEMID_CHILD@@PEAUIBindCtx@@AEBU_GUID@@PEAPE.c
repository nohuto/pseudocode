/*
 * XREFs of ?_CreateAndInit@CDelegateFolderBaseNoUI@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180513858
 * Callers:
 *     ?BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180512D70 (-BindToObject@CDelegateFolderBaseNoUI@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x1805137B8 (-_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@.c)
 *     ?_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180513C38 (-_GetPropertyStorageFromIDList@CDelegateFolderBaseNoUI@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUI.c)
 */

__int64 __fastcall CDelegateFolderBaseNoUI::_CreateAndInit(
        const ITEMIDLIST **this,
        const ITEMIDLIST *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  CDelegateFolderBaseNoUI *v9; // rcx
  int PropertyStorageFromIDList; // esi
  CDelegateFolderBaseNoUI *v11; // rcx
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-10h] BYREF
  struct IPropertyBag *v16; // [rsp+60h] [rbp+20h] BYREF

  PropertyStorageFromIDList = SHILCombine(this[6], a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  if ( PropertyStorageFromIDList >= 0 )
  {
    PropertyStorageFromIDList = CDelegateFolderBaseNoUI::_GetPropertyStorageFromIDList(
                                  v9,
                                  (const struct _ITEMIDLIST_RELATIVE *)a2,
                                  &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
                                  (void **)&v16);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(const ITEMIDLIST **, struct IPropertyBag *, struct IBindCtx *))((char *)&(*this)[21].mkid.cb + 1))(
                                    this,
                                    v16,
                                    a3);
      if ( PropertyStorageFromIDList >= 0 )
      {
        CDelegateFolderBaseNoUI::_AddAggregatorCookieIfAvailable(v11, v16, a3);
        PropertyStorageFromIDList = (*(__int64 (__fastcall **)(const ITEMIDLIST **, struct IPropertyBag *, GUID *, __int64 *))(*this)[18].mkid.abID)(
                                      this,
                                      v16,
                                      &GUID_37d84f60_42cb_11ce_8135_00aa004bb851,
                                      &v13);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, struct IPropertyBag *, _QWORD))(*(_QWORD *)v13 + 40LL))(
                                        v13,
                                        v16,
                                        0LL);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v13)(
                                          v13,
                                          &GUID_000214ea_0000_0000_c000_000000000046,
                                          &v14);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = (*(__int64 (__fastcall **)(__int64, LPVOID))(*(_QWORD *)v14 + 32LL))(v14, pv);
              if ( PropertyStorageFromIDList >= 0 )
                PropertyStorageFromIDList = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v13)(
                                              v13,
                                              a4,
                                              a5);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
            }
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
      }
      ((void (__fastcall *)(struct IPropertyBag *))v16->lpVtbl->Release)(v16);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PropertyStorageFromIDList;
}
