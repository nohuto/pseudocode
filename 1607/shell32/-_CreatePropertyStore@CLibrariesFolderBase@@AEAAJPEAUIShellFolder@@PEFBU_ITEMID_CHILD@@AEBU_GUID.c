/*
 * XREFs of ?_CreatePropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180482E24
 * Callers:
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x18025B35C (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x18007C8D0 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     DisplayNameOfW @ 0x180108570 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?InitFromMemory@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJXZ @ 0x18043C408 (-InitFromMemory@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJXZ.c)
 */

__int64 __fastcall CLibrariesFolderBase::_CreatePropertyStore(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        const struct _GUID *a4,
        void **a5)
{
  int StringProperty; // ebx
  __int16 v9; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v10; // [rsp+38h] [rbp-C8h]
  struct IShellFolder2 *v11; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszPath[264]; // [rsp+60h] [rbp-A0h] BYREF

  v12[0] = 0LL;
  *a5 = 0LL;
  StringProperty = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromMemory(v12);
  if ( StringProperty >= 0 )
  {
    StringProperty = DisplayNameOfW((CControlPanelCategoryFolder *)a2, a3, 32769LL, pszPath, 0x104u);
    if ( StringProperty >= 0 )
    {
      PathRemoveExtensionW(pszPath);
      v10 = pszPath;
      v9 = 31;
      StringProperty = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v12[0] + 48LL))(
                         v12[0],
                         &PKEY_FileName,
                         &v9);
      if ( StringProperty >= 0 )
      {
        StringProperty = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))a2->lpVtbl->QueryInterface)(
                           a2,
                           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                           &v11);
        if ( StringProperty >= 0 )
        {
          StringProperty = GetStringProperty(v11, a3, &PKEY_ItemNameDisplay, pszPath, 0x104u);
          if ( StringProperty >= 0 )
          {
            PathRemoveExtensionW(pszPath);
            v10 = pszPath;
            v9 = 31;
            StringProperty = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v12[0]
                                                                                                + 48LL))(
                               v12[0],
                               &PKEY_ItemNameDisplay,
                               &v9);
            if ( StringProperty >= 0 )
              StringProperty = (**(__int64 (__fastcall ***)(__int64, GUID *, void **))v12[0])(
                                 v12[0],
                                 &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                 a5);
          }
          ((void (__fastcall *)(struct IShellFolder2 *))v11->lpVtbl->Release)(v11);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v12);
  return (unsigned int)StringProperty;
}
