/*
 * XREFs of ?_GetSelectedItemsAvailability@CStatusBarPropertyStore@@AEAAJPEAUtagPROPVARIANT@@@Z @ 0x1803A3AA4
 * Callers:
 *     ?GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180006A90 (-GetValue@CStatusBarPropertyStore@@UEAAJAEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18007FACC (-InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BE460 (-InternalRelease@-$ComPtr@UIStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x18028B3B4 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUIStorageProviderInfo@@PEAPEAGPEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@@Z @ 0x18038A020 (-GetStorageProviderInfoFromItem@SyncRootHelpers@Internal@Windows@@YAJPEAUIShellItem@@PEAPEAUISto.c)
 */

__int64 __fastcall CStatusBarPropertyStore::_GetSelectedItemsAvailability(
        CStatusBarPropertyStore *this,
        struct tagPROPVARIANT *a2)
{
  __int64 v4; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int16 **v8; // r9
  int StorageProviderInfoFromItem; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  int inited; // eax
  __int64 v13; // rdx
  LONG v14[4]; // [rsp+30h] [rbp-D0h] BYREF
  PROPERTYKEY v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h] BYREF
  struct IShellItem v17; // [rsp+68h] [rbp-98h] BYREF
  struct IShellItem *v18; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[8]; // [rsp+78h] [rbp-88h] BYREF
  PROPVARIANT propvar; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszText[264]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_QWORD *)&a2->vt = 0LL;
  *(_OWORD *)&a2->decVal.Lo32 = 0uLL;
  v4 = *((_QWORD *)this + 6);
  if ( !v4 || !*((_DWORD *)this + 14) )
    return 2147500037LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v4 + 64LL))(v4, 0LL, &v18);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v17.lpVtbl = 0LL;
    Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v17);
    StorageProviderInfoFromItem = Windows::Internal::SyncRootHelpers::GetStorageProviderInfoFromItem(v18, &v17, 0LL, v8);
    v7 = StorageProviderInfoFromItem;
    if ( StorageProviderInfoFromItem < 0 )
    {
      v10 = 1452LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)(unsigned int)StorageProviderInfoFromItem);
LABEL_24:
      Microsoft::WRL::ComPtr<IStorageProviderInfo>::InternalRelease((__int64 *)&v17);
      goto LABEL_25;
    }
    StorageProviderInfoFromItem = (*((__int64 (__fastcall **)(struct IShellItemVtbl *, _BYTE *))v17.lpVtbl->QueryInterface
                                   + 25))(
                                    v17.lpVtbl,
                                    v19);
    v7 = StorageProviderInfoFromItem;
    if ( StorageProviderInfoFromItem < 0 )
    {
      v10 = 1455LL;
      goto LABEL_10;
    }
    if ( (v19[0] & 2) == 0 )
    {
      v7 = -2147024846;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5B0,
        (__int64)"shell\\shell32\\statusbarmodule.cpp",
        (const char *)0x80070032LL);
      goto LABEL_24;
    }
    v16 = 0LL;
    v11 = *((_QWORD *)this + 6);
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v16);
    inited = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
               v11,
               64LL,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v16);
    v7 = inited;
    if ( inited >= 0 )
    {
      v15 = PKEY_StorageProviderState;
      inited = wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v16, (__int128 *)&v15, v14);
      v7 = inited;
      if ( inited >= 0 )
      {
        propvar.vt = 19;
        propvar.lVal = v14[0];
        inited = PSFormatForDisplay(&PKEY_StorageProviderState, &propvar, PDFF_DEFAULT, pwszText, 0x104u);
        v7 = inited;
        if ( inited >= 0 )
        {
          inited = InitPropVariantFromString(pwszText, a2);
          v7 = inited;
          if ( inited >= 0 )
          {
            v7 = 0;
            goto LABEL_23;
          }
          v13 = 1472LL;
        }
        else
        {
          v13 = 1470LL;
        }
      }
      else
      {
        v13 = 1464LL;
      }
    }
    else
    {
      v13 = 1461LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\statusbarmodule.cpp",
      (const char *)(unsigned int)inited);
LABEL_23:
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v16);
    goto LABEL_24;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x5A9,
    (__int64)"shell\\shell32\\statusbarmodule.cpp",
    (const char *)(unsigned int)v6);
LABEL_25:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
  return v7;
}
