/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180390938
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x18038F600 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18001980C (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     McTemplateU0z @ 0x1800AF98C (McTemplateU0z.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BE164 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BD8E8 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x18038FC1C (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x18038FCF0 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18038FF4C (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x180390838 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x180390878 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2)
{
  __int64 v4; // r12
  int Instance; // ebx
  struct IPropertyStore *v6; // rcx
  CApplicationTileInformation *v7; // rcx
  struct IPropertyStore **v8; // r14
  __int64 v9; // r15
  _DWORD *v10; // rsi
  bool v11; // al
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  bool v15; // al
  struct IUnknown *v16; // rcx
  PROPERTYKEY v18; // [rsp+30h] [rbp-79h] BYREF
  struct _tagpropertykey v19; // [rsp+50h] [rbp-59h] BYREF
  struct _tagpropertykey v20; // [rsp+70h] [rbp-39h] BYREF
  struct IPropertyStore *v21; // [rsp+90h] [rbp-19h] BYREF
  struct IUnknown *ppv; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 *v23; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v24; // [rsp+A8h] [rbp-1h]
  __int64 v25; // [rsp+B0h] [rbp+7h]
  __int64 v26; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v27; // [rsp+C0h] [rbp+17h] BYREF

  v4 = 0LL;
  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  ppv = 0LL;
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_64;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z(
      (__int64)v6,
      (__int64)&TileManagement_AppTileInfo_PopulateShortcut_Start,
      *(const wchar_t **)(a1 + 56));
  if ( !*(_DWORD *)(a1 + 120) )
  {
    v21 = 0LL;
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v21);
    if ( Instance >= 0 )
    {
      v27 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(&v21, &v27);
      if ( Instance >= 0 && (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v27 + 40LL))(v27, a2) >= 0 )
      {
        v26 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v26);
        Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v21->lpVtbl->QueryInterface)(
                     v21,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v26);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v7,
                       (const struct CPropertyStoreHelper *)&v26,
                       (struct CPropertyStoreHelper *)(a1 + 80),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v26);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v27);
    }
    v6 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      ((void (__fastcall *)(struct IPropertyStore *))v6->lpVtbl->Release)(v6);
    }
  }
  if ( Instance < 0 )
    goto LABEL_59;
  v21 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v21);
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPropertyStore **))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v21);
  if ( Instance < 0 )
    goto LABEL_58;
  v8 = (struct IPropertyStore **)(a1 + 80);
  if ( _IsDualMode((struct CPropertyStoreHelper *)(a1 + 80)) )
  {
    v9 = 23LL;
    v10 = &unk_18052C038;
  }
  else if ( *(_DWORD *)(a1 + 120) )
  {
    v9 = 31LL;
    v10 = &unk_18052C558;
  }
  else
  {
    v9 = 18LL;
    v10 = &unk_18052C318;
  }
  while ( v4 < v9 )
  {
    v11 = *((_WORD *)v10 - 6) != 29 || *v10 == 13;
    if ( *v10 == -1 || !v11 || *v10 == 8 || *v10 == 9 )
      goto LABEL_53;
    if ( *v10 == 13 )
      v12 = 19LL;
    else
      v12 = *((unsigned __int16 *)v10 - 6);
    if ( *v10 == 13 )
    {
      v13 = CApplicationTileInformation::_CopyFlags(
              (CApplicationTileInformation *)v12,
              (const struct CPropertyStoreHelper *)(a1 + 80),
              (struct CPropertyStoreHelper *)&v21,
              *(_DWORD *)(a1 + 112));
LABEL_52:
      Instance = v13;
      goto LABEL_53;
    }
    if ( *v10 == 9 )
    {
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      v18 = PKEY_Link_TargetParsingPath;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v18,
                  &v23) >= 0 )
      {
        v14 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[6].Release)(ppv, v23);
        goto LABEL_44;
      }
      goto LABEL_45;
    }
    if ( *v10 != 10 )
    {
      v15 = *v10 == 11 || *(_DWORD *)(a1 + 120) != 3 && *v10 == 2;
      v13 = _CopyPropertyIfPresent(*((const struct _tagpropertykey **)v10 - 1), v12, *v8, v21, v15);
      goto LABEL_52;
    }
    Instance = _CopyPropertyIfPresent(*((const struct _tagpropertykey **)v10 - 1), v12, *v8, v21, 0);
    if ( Instance >= 0 )
    {
      v19 = PKEY_AppUserModel_ActivationContext;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
      v24 = -1LL;
      v25 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v19,
                  &v23) >= 0
        || (v20 = PKEY_AppUserModel_ActivationContext,
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23),
            v24 = -1LL,
            v25 = -1LL,
            Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         (_QWORD *)(a1 + 96),
                         (__int128 *)&v20,
                         &v23),
            Instance >= 0) )
      {
        v14 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[3].Release)(ppv, v23);
LABEL_44:
        Instance = v14;
      }
LABEL_45:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v23);
    }
LABEL_53:
    ++v4;
    v10 += 8;
    if ( Instance < 0 )
      break;
  }
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IPropertyStore *))v21->lpVtbl->Commit)(v21);
    if ( Instance >= 0 && *(_DWORD *)(a1 + 120) == 3 )
      _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v21, *v8, 0);
  }
LABEL_58:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v21);
LABEL_59:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d((__int64)v6, &TileManagement_AppTileInfo_PopulateShortcut_Stop, Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((const wchar_t **)a1, ppv, a2), Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 96));
  }
LABEL_64:
  v16 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v16->lpVtbl->Release)(v16);
  }
  return (unsigned int)Instance;
}
