/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x18038E98C
 * Callers:
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x18038D5D0 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180010814 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x18002C108 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180093B80 (Template_z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1801BDA54 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_q @ 0x1801D5C00 (Template_q.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x18038DD84 (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x18038DE58 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x18038E0B4 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x18038E888 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x18038E8CC (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2)
{
  int Instance; // ebx
  __int64 v5; // rcx
  __int64 v6; // rcx
  CApplicationTileInformation *v7; // rcx
  struct IPropertyStore **v8; // rsi
  wchar_t **v9; // rax
  __int64 v10; // r15
  __int64 v11; // r12
  _DWORD *v12; // r14
  bool v13; // al
  __int64 v14; // rcx
  int v15; // eax
  int v16; // eax
  bool v17; // al
  struct IUnknown *v18; // rcx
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
  Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)&ppv);
  if ( Instance < 0 )
    goto LABEL_65;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v5, &TileManagement_AppTileInfo_PopulateShortcut_Start, *(const wchar_t **)(a1 + 56));
  v6 = *(unsigned int *)(a1 + 120);
  if ( !(_DWORD)v6 )
  {
    v23 = 0LL;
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
    v6 = (__int64)v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  if ( Instance < 0 )
    goto LABEL_60;
  v23 = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v23);
  Instance = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IPropertyStore **))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               &v23);
  if ( Instance < 0 )
    goto LABEL_59;
  v8 = (struct IPropertyStore **)(a1 + 80);
  if ( _IsDualMode((struct CPropertyStoreHelper *)(a1 + 80)) )
  {
    v9 = (wchar_t **)&unk_18052D110;
    v10 = 23LL;
  }
  else if ( *(_DWORD *)(a1 + 120) )
  {
    v9 = &off_18052CD30;
    v10 = 31LL;
  }
  else
  {
    v9 = &off_18052CAF0;
    v10 = 18LL;
  }
  v11 = 0LL;
  v12 = v9 + 3;
  while ( v11 < v10 )
  {
    v13 = *((_WORD *)v12 - 6) != 29 || *v12 == 13;
    if ( *v12 == -1 || !v13 || *v12 == 8 || *v12 == 9 )
      goto LABEL_54;
    if ( *v12 == 13 )
      v14 = 19LL;
    else
      v14 = *((unsigned __int16 *)v12 - 6);
    if ( *v12 == 13 )
    {
      v15 = CApplicationTileInformation::_CopyFlags(
              (CApplicationTileInformation *)v14,
              (const struct CPropertyStoreHelper *)(a1 + 80),
              (struct CPropertyStoreHelper *)&v23,
              *(_DWORD *)(a1 + 112));
LABEL_53:
      Instance = v15;
      goto LABEL_54;
    }
    if ( *v12 == 9 )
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
        v16 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[6].Release)(ppv, v25);
        goto LABEL_45;
      }
      goto LABEL_46;
    }
    if ( *v12 != 10 )
    {
      v17 = *v12 == 11 || *(_DWORD *)(a1 + 120) != 3 && *v12 == 2;
      v15 = _CopyPropertyIfPresent(*((const struct _tagpropertykey **)v12 - 1), v14, *v8, v23, v17);
      goto LABEL_53;
    }
    Instance = _CopyPropertyIfPresent(*((const struct _tagpropertykey **)v12 - 1), v14, *v8, v23, 0);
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
        v16 = ((__int64 (__fastcall *)(struct IUnknown *, unsigned __int16 *))ppv->lpVtbl[3].Release)(ppv, v25);
LABEL_45:
        Instance = v16;
      }
LABEL_46:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v25);
    }
LABEL_54:
    ++v11;
    v12 += 8;
    if ( Instance < 0 )
      break;
  }
  if ( Instance >= 0 )
  {
    Instance = ((__int64 (__fastcall *)(struct IPropertyStore *))v23->lpVtbl->Commit)(v23);
    if ( Instance >= 0 && *(_DWORD *)(a1 + 120) == 3 )
      _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, v23, *v8, 0);
  }
LABEL_59:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v23);
LABEL_60:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v6, &TileManagement_AppTileInfo_PopulateShortcut_Stop, Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream((const wchar_t **)a1, ppv, a2), Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)(a1 + 96));
  }
LABEL_65:
  v18 = ppv;
  if ( ppv )
  {
    ppv = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v18->lpVtbl->Release)(v18);
  }
  return (unsigned int)Instance;
}
