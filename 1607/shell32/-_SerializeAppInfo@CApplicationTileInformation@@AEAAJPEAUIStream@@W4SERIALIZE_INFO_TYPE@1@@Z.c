/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x18041F668
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x18041E1C0 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18007AE24 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x18007E524 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1800FF564 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x1801843D8 (Template_z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     Template_q @ 0x1804060E0 (Template_q.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x18041E97C (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x18041EA58 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18041ECB8 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x18041F558 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x18041F5A0 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2)
{
  int Instance; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  CApplicationTileInformation *v7; // rcx
  struct IPropertyStore **v8; // rsi
  wchar_t **v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r15
  __int64 v12; // r12
  _DWORD *v13; // r14
  bool v14; // al
  __int16 v15; // dx
  int v16; // eax
  int v17; // eax
  bool v18; // al
  PROPERTYKEY v20; // [rsp+30h] [rbp-79h] BYREF
  struct _tagpropertykey v21; // [rsp+50h] [rbp-59h] BYREF
  struct _tagpropertykey v22; // [rsp+70h] [rbp-39h] BYREF
  struct IPropertyStore *v23; // [rsp+90h] [rbp-19h] BYREF
  struct IUnknown *ppv; // [rsp+98h] [rbp-11h] BYREF
  unsigned __int16 *v25; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v26; // [rsp+A8h] [rbp-1h]
  __int64 v27; // [rsp+B0h] [rbp+7h]
  __int64 v28; // [rsp+B8h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+C0h] [rbp+17h] BYREF

  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_64;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v5, &TileManagement_AppTileInfo_PopulateShortcut_Start, *(const wchar_t **)(a1 + 56));
  v6 = *(unsigned int *)(a1 + 120);
  if ( !(_DWORD)v6 )
  {
    v23 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&v23);
    if ( Instance >= 0 )
    {
      v29 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(&v23, &v29);
      if ( Instance >= 0 && (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v29 + 40LL))(v29, a2) >= 0 )
      {
        v28 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v28);
        Instance = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, __int64 *))v23->lpVtbl->QueryInterface)(
                     v23,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v28);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v7,
                       (const struct CPropertyStoreHelper *)&v28,
                       (struct CPropertyStoreHelper *)(a1 + 80),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v28);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v23);
  }
  if ( Instance < 0 )
    goto LABEL_59;
  v23 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v23);
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPropertyStore **))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v23);
  if ( Instance < 0 )
    goto LABEL_58;
  v8 = (struct IPropertyStore **)(a1 + 80);
  if ( _IsDualMode((struct CPropertyStoreHelper *)(a1 + 80)) )
  {
    v9 = (wchar_t **)&unk_1805D9430;
    v10 = 23LL;
  }
  else if ( *(_DWORD *)(a1 + 120) )
  {
    v9 = &off_1805D9950;
    v10 = 31LL;
  }
  else
  {
    v9 = &off_1805D9710;
    v10 = 18LL;
  }
  v11 = 0LL;
  v12 = (int)v10;
  v13 = v9 + 3;
  while ( v11 < v12 )
  {
    v14 = *((_WORD *)v13 - 6) != 29 || *v13 == 13;
    if ( *v13 == -1 || !v14 || *v13 == 8 || *v13 == 9 )
      goto LABEL_53;
    if ( *v13 == 13 )
      v15 = 19;
    else
      v15 = *((_WORD *)v13 - 6);
    if ( *v13 == 13 )
    {
      LOBYTE(v10) = 1;
      v16 = CApplicationTileInformation::_CopyFlags(
              (CApplicationTileInformation *)v10,
              (const struct CPropertyStoreHelper *)(a1 + 80),
              (struct CPropertyStoreHelper *)&v23,
              *(_DWORD *)(a1 + 112));
LABEL_52:
      Instance = v16;
      goto LABEL_53;
    }
    if ( *v13 == 9 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v20 = PKEY_Link_TargetParsingPath;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v20,
                  &v25) >= 0 )
      {
        v17 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[6].Release)(ppv, v25);
        goto LABEL_44;
      }
      goto LABEL_45;
    }
    if ( *v13 != 10 )
    {
      v18 = *v13 == 11 || *(_DWORD *)(a1 + 120) != 3 && *v13 == 2;
      v16 = _CopyPropertyIfPresent(*((const struct _tagpropertykey **)v13 - 1), v15, *v8, v23, v18);
      goto LABEL_52;
    }
    Instance = _CopyPropertyIfPresent(*((const struct _tagpropertykey **)v13 - 1), v15, *v8, v23, 0);
    if ( Instance >= 0 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v21 = PKEY_AppUserModel_ActivationContext;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
      v26 = -1LL;
      v27 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v21,
                  &v25) >= 0
        || (v22 = PKEY_AppUserModel_ActivationContext,
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25),
            v26 = -1LL,
            v27 = -1LL,
            Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         (_QWORD *)(a1 + 96),
                         (__int128 *)&v22,
                         &v25),
            Instance >= 0) )
      {
        v17 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[3].Release)(ppv, v25);
LABEL_44:
        Instance = v17;
      }
LABEL_45:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
LABEL_53:
    ++v11;
    v13 += 8;
    if ( Instance < 0 )
      break;
  }
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IPropertyStore *))v23->lpVtbl->Commit)(v23);
    if ( Instance >= 0 && *(_DWORD *)(a1 + 120) == 3 )
      _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v23, *v8, 0);
  }
LABEL_58:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v23);
LABEL_59:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v6, &TileManagement_AppTileInfo_PopulateShortcut_Stop, Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((const wchar_t **)a1, ppv, a2), Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 96));
  }
LABEL_64:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Instance;
}
