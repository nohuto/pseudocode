/*
 * XREFs of ?Revert@CApplicationTileInformation@@UEAAJXZ @ 0x1803FBE80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x1800B8F64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x1802A7FEC (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_zq @ 0x180323060 (Template_zq.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ??0CLastWriteTimeManager@@QEAA@PEBG_N@Z @ 0x1803F9728 (--0CLastWriteTimeManager@@QEAA@PEBG_N@Z.c)
 *     ?UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z @ 0x1803FD128 (-UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z.c)
 *     ?_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z @ 0x1803FE1A8 (-_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1803FE244 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x1804007B8 (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180400D14 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 *     ?AppXDeleteFile@@YAJPEAGKPEAK@Z @ 0x18055E2F8 (-AppXDeleteFile@@YAJPEAGKPEAK@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::Revert(
        CApplicationTileInformation *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v6; // rcx
  int v7; // ebx
  unsigned __int64 v8; // r14
  unsigned int v9; // edx
  unsigned int *v10; // r8
  int v11; // eax
  const WCHAR *v12; // r15
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // edi
  int v17; // ebx
  BOOL v18; // r8d
  const unsigned __int16 *v19; // rdi
  struct IUnknown *v20; // rdx
  int v21; // eax
  __int64 v22; // rcx
  char **v23; // r15
  __int64 v24; // rdx
  __int64 v25; // rcx
  const EVENT_DESCRIPTOR *v26; // rdx
  __int64 v27; // [rsp+20h] [rbp-39h]
  IStream *ppstm; // [rsp+30h] [rbp-29h] BYREF
  LPCWSTR pszFile; // [rsp+38h] [rbp-21h] BYREF
  __int64 v30; // [rsp+40h] [rbp-19h]
  __int64 v31; // [rsp+48h] [rbp-11h]
  PROPERTYKEY v32[2]; // [rsp+50h] [rbp-9h] BYREF

  if ( AreImmersiveShortcutsDisabled((__int64)this, a2, a3, a4) )
    return 0LL;
  v7 = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( v7 >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_z(v6, &TileManagement_AppTileInfo_Revert_Start, *((const wchar_t **)this + 7));
    if ( (unsigned int)(*((_DWORD *)this + 30) - 4) > 1 && *((_DWORD *)this + 29) )
      v7 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 88LL))((char *)this + 8);
    else
      v7 = -2147024809;
    if ( v7 )
      goto LABEL_45;
    pszFile = 0LL;
    v32[0] = PKEY_ParsingPath;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
    v8 = -1LL;
    v30 = -1LL;
    v31 = -1LL;
    v7 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
           (_QWORD *)this + 10,
           (__int128 *)v32,
           (unsigned __int16 **)&pszFile);
    if ( v7 < 0 )
    {
LABEL_44:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
LABEL_45:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_q(v6, &TileManagement_AppTileInfo_Revert_Stop, v7);
      goto LABEL_47;
    }
    v11 = *((_DWORD *)this + 22) & 1;
    if ( v11 && *((_DWORD *)this + 29) != -1 )
    {
      v12 = pszFile;
      v7 = AppXDeleteFile(pszFile, v9, v10);
      if ( v7 < 0 )
      {
        *((_DWORD *)this + 34) = 9;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        do
          ++v8;
        while ( v12[v8] );
        _AllocStringWorker<CTCoAllocPolicy>(v15, v14, v12, v8, v27, (char **)this + 18);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
        Template_zq(v13, &TileManagement_AppTileInfo_Revert_Delete, *((const wchar_t **)this + 7), v7);
      goto LABEL_43;
    }
    ppstm = 0LL;
    v16 = v11 != 0;
    v17 = -v16 & 0x1000;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
    v18 = v16;
    v19 = pszFile;
    v7 = _CreateStreamWithRetry(pszFile, v17 + 18, v18, &ppstm);
    if ( v7 < 0 )
    {
      v23 = (char **)((char *)this + 144);
      *((_DWORD *)this + 34) = 7;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
      *((_QWORD *)this + 19) = -1LL;
      *((_QWORD *)this + 20) = -1LL;
      do
        ++v8;
      while ( v19[v8] );
      goto LABEL_35;
    }
    CLastWriteTimeManager::CLastWriteTimeManager((CLastWriteTimeManager *)v32, v19, *((_DWORD *)this + 29) != -1);
    if ( *((_DWORD *)this + 29) == -1 )
    {
      v20 = (struct IUnknown *)*((_QWORD *)this + 12);
      if ( !v20 )
      {
        v7 = -2147467259;
LABEL_27:
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        if ( v7 >= 0 )
        {
          CLastWriteTimeManager::UpdateLastWriteTimeIfNecessary(
            (CLastWriteTimeManager *)v32,
            v19,
            *((const unsigned __int16 **)this + 7));
          goto LABEL_36;
        }
        if ( *((_DWORD *)this + 34) != 8 )
        {
LABEL_36:
          if ( (*((_BYTE *)this + 88) & 1) != 0 )
          {
            if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
            {
              v26 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Revert_Create;
LABEL_41:
              Template_zq(v22, v26, *((const wchar_t **)this + 7), v7);
            }
          }
          else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
          {
            v26 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Revert_Update;
            goto LABEL_41;
          }
          Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
LABEL_43:
          *((_DWORD *)this + 22) = 0;
          CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((_QWORD *)this + 12);
          goto LABEL_44;
        }
        v23 = (char **)((char *)this + 144);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
        *((_QWORD *)this + 19) = -1LL;
        *((_QWORD *)this + 20) = -1LL;
        do
          ++v8;
        while ( v19[v8] );
LABEL_35:
        _AllocStringWorker<CTCoAllocPolicy>(v25, v24, v19, v8, v27, v23);
        goto LABEL_36;
      }
      v21 = CApplicationTileInformation::_PersistToStream(this, v20, ppstm);
    }
    else
    {
      v21 = CApplicationTileInformation::_SerializeAppInfo(this, ppstm, 2LL);
    }
    v7 = v21;
    goto LABEL_27;
  }
LABEL_47:
  if ( v7 < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)v7;
}
