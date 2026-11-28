/*
 * XREFs of ?Commit@CApplicationTileInformation@@UEAAJXZ @ 0x1803F9A50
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
 *     Template_zq @ 0x180323060 (Template_zq.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ??0CLastWriteTimeManager@@QEAA@PEBG_N@Z @ 0x1803F9728 (--0CLastWriteTimeManager@@QEAA@PEBG_N@Z.c)
 *     ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x1803FA880 (-HasLauncherAlreadyInitialized@@YA_NXZ.c)
 *     ?UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z @ 0x1803FD128 (-UpdateLastWriteTimeIfNecessary@CLastWriteTimeManager@@QEAAXPEBG0@Z.c)
 *     ?_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z @ 0x1803FE1A8 (-_CreateStreamWithRetry@@YAJPEBGKHPEAPEAUIStream@@@Z.c)
 *     ?_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ @ 0x1803FE244 (-_EnsureAppUserModelId@CApplicationTileInformation@@AEAAJXZ.c)
 *     ?_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z @ 0x1803FE474 (-_EnsureValidDefaultProperties@CApplicationTileInformation@@AEAAJAEAVCPropertyStoreHelper@@@Z.c)
 *     ?_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803FEBBC (-_GetPathToCommit@CApplicationTileInformation@@AEAAJW4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z.c)
 *     ?_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF9E0 (-_LoadShortcutFromPath@@YAJPEBG_NPEAPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x180400D14 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 *     ?AppXDeleteFile@@YAJPEAGKPEAK@Z @ 0x18055E2F8 (-AppXDeleteFile@@YAJPEAGKPEAK@Z.c)
 */

__int64 __fastcall CApplicationTileInformation::Commit(
        CApplicationTileInformation *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 v6; // rcx
  int valid; // esi
  char v8; // bl
  unsigned __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rdi
  const WCHAR *v12; // r13
  int v13; // eax
  char v14; // r8
  char **v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  const EVENT_DESCRIPTOR *v18; // rdx
  unsigned __int64 v19; // r15
  unsigned int v20; // edx
  unsigned int *v21; // r8
  const WCHAR *v22; // r12
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  void **v26; // [rsp+28h] [rbp-39h]
  BOOL fCreate; // [rsp+38h] [rbp-29h]
  LPCWSTR pszFile; // [rsp+40h] [rbp-21h] BYREF
  __int64 v29; // [rsp+48h] [rbp-19h]
  __int64 v30; // [rsp+50h] [rbp-11h]
  IStream *ppstm; // [rsp+58h] [rbp-9h] BYREF
  __int16 v32; // [rsp+60h] [rbp-1h] BYREF
  LPCWSTR v33; // [rsp+68h] [rbp+7h]

  if ( AreImmersiveShortcutsDisabled((__int64)this, a2, a3, a4) )
    return 0LL;
  *((_DWORD *)this + 22) = 0;
  valid = CApplicationTileInformation::_EnsureAppUserModelId(this);
  if ( valid >= 0 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      Template_z(v6, &TileManagement_AppTileInfo_Commit_Start, *((const wchar_t **)this + 7));
    if ( (unsigned int)(*((_DWORD *)this + 30) - 4) > 1 && *((_DWORD *)this + 29) )
      valid = CApplicationTileInformation::_EnsureValidDefaultProperties(
                (CApplicationTileInformation *)v6,
                (CApplicationTileInformation *)((char *)this + 80));
    else
      valid = 0;
    if ( valid < 0 )
      goto LABEL_65;
    v6 = *((unsigned int *)this + 30);
    if ( (unsigned int)(v6 - 4) <= 1 || (unsigned int)(*((_DWORD *)this + 29) + 1) <= 1 )
    {
      if ( (unsigned int)(v6 - 4) <= 1 )
        goto LABEL_65;
      pszFile = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      v19 = -1LL;
      v29 = -1LL;
      v30 = -1LL;
      if ( (int)CApplicationTileInformation::_GetPathToCommit(this, 5LL, &pszFile) >= 0 )
      {
        v22 = pszFile;
        if ( *((_DWORD *)this + 29) == -1 )
        {
          v23 = *((_QWORD *)this + 10);
          v32 = 31;
          v33 = pszFile;
          if ( (*(int (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v23 + 48LL))(
                 v23,
                 &PKEY_ParsingPath,
                 &v32) >= 0 )
          {
            CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((_QWORD *)this + 12);
            _LoadShortcutFromPath(v22, 1, 0LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, (void **)this + 12);
          }
        }
        valid = AppXDeleteFile(v22, v20, v21);
        if ( valid < 0 )
        {
          *((_DWORD *)this + 34) = 9;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
          *((_QWORD *)this + 19) = -1LL;
          *((_QWORD *)this + 20) = -1LL;
          do
            ++v19;
          while ( v22[v19] );
          _AllocStringWorker<CTCoAllocPolicy>(v25, v24, v22, v19, (__int64)v26, (char **)this + 18);
        }
        else
        {
          *((_DWORD *)this + 22) |= 1u;
        }
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
        {
          v18 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Commit_Delete;
          goto LABEL_63;
        }
      }
      goto LABEL_64;
    }
    pszFile = 0LL;
    v8 = 1;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
    v9 = -1LL;
    v29 = -1LL;
    v30 = -1LL;
    valid = CApplicationTileInformation::_GetPathToCommit(this, 5LL, &pszFile);
    if ( valid < 0 )
    {
      if ( *((_DWORD *)this + 30) != 3 )
        goto LABEL_23;
      v8 = 0;
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) == 0 )
        goto LABEL_64;
      Template_z(v10, &TileManagement_AppTileInfo_Commit_ChangePropValue, *((const wchar_t **)this + 7));
    }
    else
    {
      if ( *((_DWORD *)this + 30) )
        goto LABEL_23;
      if ( HasLauncherAlreadyInitialized() )
      {
        v8 = 0;
        valid = 1;
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
        Template_zq(v10, &TileManagement_AppTileInfo_Commit_Temporary, *((const wchar_t **)this + 7), valid);
    }
    if ( !v8 )
      goto LABEL_64;
LABEL_23:
    if ( valid >= 0 )
    {
      fCreate = 0;
    }
    else
    {
      fCreate = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
      v29 = -1LL;
      v30 = -1LL;
      valid = CApplicationTileInformation::_GetPathToCommit(this, 9LL, &pszFile);
    }
    if ( valid < 0
      || (v11 = *((_QWORD *)this + 10),
          v12 = pszFile,
          v32 = 31,
          v33 = pszFile,
          v13 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, __int16 *))(*(_QWORD *)v11 + 48LL))(
                  v11,
                  &PKEY_ParsingPath,
                  &v32),
          v10 = 0LL,
          valid = v13,
          v13 < 0) )
    {
LABEL_43:
      if ( fCreate )
      {
        if ( *((_DWORD *)this + 30) )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
          {
            v18 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Commit_Create;
            goto LABEL_63;
          }
        }
        else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
        {
          v18 = &TileManagement_AppTileInfo_Commit_Temporary;
LABEL_63:
          Template_zq(v10, v18, *((const wchar_t **)this + 7), valid);
        }
      }
      else if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x10000) != 0 )
      {
        v18 = (const EVENT_DESCRIPTOR *)&TileManagement_AppTileInfo_Commit_Update;
        goto LABEL_63;
      }
LABEL_64:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFile);
LABEL_65:
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        Template_q(v6, &TileManagement_AppTileInfo_Commit_Stop, valid);
      goto LABEL_67;
    }
    (*(void (__fastcall **)(_QWORD, bool, _QWORD))(**((_QWORD **)this + 6) + 40LL))(
      *((_QWORD *)this + 6),
      (unsigned int)(*((_DWORD *)this + 30) - 2) <= 1,
      0LL);
    ppstm = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
    valid = _CreateStreamWithRetry(v12, fCreate ? 4114 : 18, fCreate, &ppstm);
    if ( valid < 0 )
    {
      v15 = (char **)((char *)this + 144);
      *((_DWORD *)this + 34) = 7;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
      *((_QWORD *)this + 19) = -1LL;
      *((_QWORD *)this + 20) = -1LL;
      do
        ++v9;
      while ( v12[v9] );
    }
    else
    {
      if ( fCreate )
      {
        *((_DWORD *)this + 22) |= 1u;
        v14 = 0;
      }
      else
      {
        v14 = 1;
      }
      CLastWriteTimeManager::CLastWriteTimeManager((CLastWriteTimeManager *)&v32, v12, v14);
      valid = CApplicationTileInformation::_SerializeAppInfo(this, ppstm, !fCreate);
      if ( valid >= 0 )
      {
        CLastWriteTimeManager::UpdateLastWriteTimeIfNecessary(
          (CLastWriteTimeManager *)&v32,
          v12,
          *((const unsigned __int16 **)this + 7));
        if ( !fCreate )
          *((_DWORD *)this + 22) |= 2u;
        goto LABEL_42;
      }
      if ( *((_DWORD *)this + 34) != 8 )
      {
LABEL_42:
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 6) + 48LL))(*((_QWORD *)this + 6), 0LL);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppstm);
        goto LABEL_43;
      }
      v15 = (char **)((char *)this + 144);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
      *((_QWORD *)this + 19) = -1LL;
      *((_QWORD *)this + 20) = -1LL;
      do
        ++v9;
      while ( v12[v9] );
    }
    _AllocStringWorker<CTCoAllocPolicy>(v17, v16, v12, v9, (__int64)v26, v15);
    goto LABEL_42;
  }
LABEL_67:
  if ( valid < 0 && !*((_DWORD *)this + 34) )
    *((_DWORD *)this + 34) = 12;
  return (unsigned int)valid;
}
