/*
 * XREFs of ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180400D14
 * Callers:
 *     ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x1803F9A50 (-Commit@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803FBE80 (-Revert@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z @ 0x1803FC4A0 (-Save@CApplicationTileInformation@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ??$As@UIPersistStream@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPersistStream@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C7794 (--$As@UIPersistStream@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIPer.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z @ 0x1803FDACC (-_CopyFlags@CApplicationTileInformation@@AEAAJAEBVCPropertyStoreHelper@@AEAV2@K@Z.c)
 *     ?_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z @ 0x1803FDBB0 (-_CopyPropertyIfPresent@@YAJAEBU_tagpropertykey@@GPEAUIPropertyStore@@1_N@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1803FE244 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z @ 0x1803FF140 (-_IsDualMode@@YA_NAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x1804007B8 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::_SerializeAppInfo(__int64 a1, struct IStream *a2, int a3)
{
  struct IStream *v4; // r12
  __int64 v6; // r13
  int Instance; // esi
  __int64 v8; // rcx
  __int64 v9; // rcx
  char v10; // al
  bool v11; // r15
  CApplicationTileInformation *v12; // rcx
  struct IPropertyStore **v13; // r12
  wchar_t **v14; // rax
  CApplicationTileInformation *v15; // rcx
  _DWORD *v16; // r15
  bool v17; // di
  bool v18; // dl
  bool v19; // al
  __int16 v20; // bx
  const struct CPropertyStoreHelper *v21; // rdx
  int v22; // eax
  int v23; // eax
  bool v24; // al
  struct IPropertyStore *v25; // r8
  bool v27; // [rsp+30h] [rbp-89h]
  struct _tagpropertykey v30; // [rsp+40h] [rbp-79h] BYREF
  struct _tagpropertykey v31; // [rsp+60h] [rbp-59h] BYREF
  PROPERTYKEY v32; // [rsp+80h] [rbp-39h] BYREF
  BOOL ppv[2]; // [rsp+A0h] [rbp-19h] BYREF
  BOOL SecuritySet[2]; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v35; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int16 *v36; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v37; // [rsp+C0h] [rbp+7h]
  __int64 v38; // [rsp+C8h] [rbp+Fh]
  CApplicationTileInformation *v39; // [rsp+D0h] [rbp+17h] BYREF

  v4 = a2;
  v6 = 0LL;
  Instance = CApplicationTileInformation::_EnsureAppUserModelId((CApplicationTileInformation *)a1);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellLink,
               0LL,
               &GUID_000214f9_0000_0000_c000_000000000046,
               (void **)SecuritySet);
  if ( Instance < 0 )
    goto LABEL_103;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v8, &TileManagement_AppTileInfo_PopulateShortcut_Start, *(const wchar_t **)(a1 + 56));
  v9 = *(unsigned int *)(a1 + 120);
  if ( !(_DWORD)v9 || !a3 || (v10 = 1, a3 == 3) )
    v10 = 0;
  if ( !(_DWORD)v9 || *(_DWORD *)(a1 + 116) == 2 && *(_QWORD *)(a1 + 96) )
  {
    v11 = 0;
    v27 = 0;
  }
  else
  {
    v11 = a3 == 1;
    v27 = a3 == 1;
  }
  if ( v10 )
  {
    v35 = 0LL;
    Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(SecuritySet, &v35);
    if ( Instance >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, struct IStream *))(*(_QWORD *)v35 + 40LL))(v35, v4) >= 0 && v11 )
        Instance = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)(a1 + 96));
      else
        v27 = 0;
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v35);
  }
  else if ( !(_DWORD)v9 )
  {
    *(_QWORD *)ppv = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
    Instance = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_000214f9_0000_0000_c000_000000000046, (void **)ppv);
    if ( Instance >= 0 )
    {
      v39 = 0LL;
      Instance = Microsoft::WRL::ComPtr<IShellLinkW>::As<IPersistStream>(ppv, (__int64 *)&v39);
      if ( Instance >= 0
        && (*(int (__fastcall **)(CApplicationTileInformation *, struct IStream *))(*(_QWORD *)v39 + 40LL))(v39, v4) >= 0 )
      {
        v35 = 0LL;
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v35);
        Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))ppv)(
                     *(_QWORD *)ppv,
                     &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                     &v35);
        if ( Instance >= 0 )
          Instance = CApplicationTileInformation::_CopyFlags(
                       v12,
                       (const struct CPropertyStoreHelper *)&v35,
                       (struct CPropertyStoreHelper *)(a1 + 80),
                       2);
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v35);
      }
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v39);
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)ppv);
  }
  if ( Instance < 0 )
    goto LABEL_98;
  *(_QWORD *)ppv = 0LL;
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(ppv);
  Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, BOOL *))SecuritySet)(
               *(_QWORD *)SecuritySet,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               ppv);
  if ( Instance < 0 )
    goto LABEL_97;
  v13 = (struct IPropertyStore **)(a1 + 80);
  if ( _IsDualMode((struct CPropertyStoreHelper *)(a1 + 80)) )
  {
    v14 = (wchar_t **)&unk_1806957C0;
    LODWORD(v15) = 26;
  }
  else if ( *(_DWORD *)(a1 + 120) )
  {
    v14 = &off_180695380;
    LODWORD(v15) = 34;
  }
  else
  {
    v14 = &off_1806962B0;
    LODWORD(v15) = 20;
  }
  v15 = (CApplicationTileInformation *)(int)v15;
  v16 = v14 + 3;
  v39 = (CApplicationTileInformation *)(int)v15;
  while ( v6 < (__int64)v15 )
  {
    v17 = *v16 == 13;
    v18 = *((_WORD *)v16 - 6) != 29 || *v16 == 13;
    LOBYTE(v15) = *v16 != 8 || a3 != 3;
    v19 = *v16 != 9 || a3 != 3;
    if ( *v16 == -1 || !v18 || !(_BYTE)v15 || !v19 )
      goto LABEL_91;
    if ( *v16 == 13 )
      v20 = 19;
    else
      v20 = *((_WORD *)v16 - 6);
    if ( a3 == 2 )
    {
      if ( *v16 == 13 )
      {
        v21 = (const struct CPropertyStoreHelper *)(a1 + 96);
LABEL_64:
        v22 = CApplicationTileInformation::_CopyFlags(
                v15,
                v21,
                (struct CPropertyStoreHelper *)ppv,
                *(_DWORD *)(a1 + 112));
LABEL_90:
        Instance = v22;
        goto LABEL_91;
      }
      v24 = *v16 == 11 || *(_DWORD *)(a1 + 120) != 3 && *v16 == 2;
      v25 = *(struct IPropertyStore **)(a1 + 96);
LABEL_89:
      v22 = _CopyPropertyIfPresent(
              *((const struct _tagpropertykey **)v16 - 1),
              v20,
              v25,
              *(struct IPropertyStore **)ppv,
              v24);
      goto LABEL_90;
    }
    if ( v27 )
      Instance = _CopyPropertyIfPresent(
                   *((const struct _tagpropertykey **)v16 - 1),
                   v20,
                   *(struct IPropertyStore **)ppv,
                   *(struct IPropertyStore **)(a1 + 96),
                   0);
    if ( Instance < 0 )
      goto LABEL_91;
    if ( v17 )
    {
      v21 = (const struct CPropertyStoreHelper *)(a1 + 80);
      goto LABEL_64;
    }
    if ( *v16 == 9 )
    {
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v32 = PKEY_Link_TargetParsingPath;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
      v37 = -1LL;
      v38 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v32,
                  &v36) >= 0 )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)SecuritySet + 160LL))(
                *(_QWORD *)SecuritySet,
                v36);
        goto LABEL_73;
      }
      goto LABEL_74;
    }
    if ( *v16 != 10 )
    {
      v24 = *v16 == 11 || *(_DWORD *)(a1 + 120) != 3 && *v16 == 2;
      v25 = *v13;
      goto LABEL_89;
    }
    Instance = _CopyPropertyIfPresent(
                 *((const struct _tagpropertykey **)v16 - 1),
                 v20,
                 *v13,
                 *(struct IPropertyStore **)ppv,
                 0);
    if ( Instance >= 0 )
    {
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0LL;
      v31 = PKEY_AppUserModel_ActivationContext;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
      v37 = -1LL;
      v38 = -1LL;
      if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (_QWORD *)(a1 + 80),
                  (__int128 *)&v31,
                  &v36) >= 0
        || (v30 = PKEY_AppUserModel_ActivationContext,
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36),
            v37 = -1LL,
            v38 = -1LL,
            Instance = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                         (_QWORD *)(a1 + 96),
                         (__int128 *)&v30,
                         &v36),
            Instance >= 0) )
      {
        v23 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)SecuritySet + 88LL))(
                *(_QWORD *)SecuritySet,
                v36);
LABEL_73:
        Instance = v23;
      }
LABEL_74:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v36);
    }
LABEL_91:
    v15 = v39;
    ++v6;
    v16 += 8;
    if ( Instance < 0 )
      break;
  }
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)ppv + 56LL))(*(_QWORD *)ppv);
    if ( Instance >= 0 && *(_DWORD *)(a1 + 120) == 3 )
      _CopyPropertyIfPresent(&PKEY_AppUserModel_PackageFullName, 31, *(struct IPropertyStore **)ppv, *v13, 0);
  }
  v4 = a2;
LABEL_97:
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(ppv);
LABEL_98:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v9, &TileManagement_AppTileInfo_PopulateShortcut_Stop, Instance);
  if ( Instance < 0
    || (Instance = CApplicationTileInformation::_PersistToStream(
                     (const wchar_t **)a1,
                     *(struct IUnknown **)SecuritySet,
                     v4),
        Instance < 0) )
  {
    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((_QWORD *)(a1 + 96));
  }
LABEL_103:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
