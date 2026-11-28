/*
 * XREFs of ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800B0110
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800B0050 (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AF94C (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800AFB18 (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?PathOnNovellServer@@YAHPEBG@Z @ 0x1802C19B8 (-PathOnNovellServer@@YAHPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_EnsureKnownFolderRBs(CRecycleBinManager *this)
{
  HRESULT Instance; // r14d
  unsigned int v3; // r15d
  __int64 *v4; // rsi
  unsigned __int16 *v5; // r12
  unsigned int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  const WCHAR *v10; // rbx
  signed __int64 v11; // rbx
  __int64 v12; // rcx
  WCHAR *v13; // rax
  __int64 v14; // r8
  WCHAR v15; // dx
  WCHAR *v16; // rcx
  __int64 v18; // rax
  unsigned int v19; // edi
  const GUID *v20; // rcx
  __int64 *v21; // r9
  int v22; // [rsp+38h] [rbp-D0h]
  LPCWSTR pszPath; // [rsp+48h] [rbp-C0h] BYREF
  PWSTR ppszPath; // [rsp+50h] [rbp-B8h] BYREF
  BOOL SecuritySet[2]; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID v26; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+70h] [rbp-98h] BYREF
  __int64 v29; // [rsp+78h] [rbp-90h] BYREF
  __int64 v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+88h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-78h]
  LPVOID v33; // [rsp+98h] [rbp-70h]
  KNOWNFOLDERID rfid; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v35; // [rsp+B0h] [rbp-58h]
  LPVOID v36; // [rsp+B8h] [rbp-50h]
  LPVOID v37; // [rsp+C0h] [rbp-48h]
  LPVOID v38; // [rsp+C8h] [rbp-40h]
  LPVOID v39; // [rsp+D0h] [rbp-38h]
  LPVOID v40; // [rsp+D8h] [rbp-30h]
  char v41; // [rsp+E0h] [rbp-28h]
  WCHAR DeviceName[8]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v43[80]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR TargetPath[272]; // [rsp+158h] [rbp+50h] BYREF

  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_KnownFolderManager,
               0LL,
               &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
               (void **)SecuritySet);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  v22 = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, __int64 *))(**(_QWORD **)SecuritySet + 40LL))(
          *(_QWORD *)SecuritySet,
          &v26,
          &v28);
  Instance = v22;
  if ( v22 < 0 )
    goto LABEL_34;
  v3 = 0;
  if ( !(_DWORD)v28 )
    goto LABEL_33;
  do
  {
    if ( (*(int (__fastcall **)(_QWORD, char *, __int64 **))(**(_QWORD **)SecuritySet + 48LL))(
           *(_QWORD *)SecuritySet,
           (char *)v26 + 16 * v3,
           &v27) < 0 )
      goto LABEL_31;
    v4 = v27;
    v5 = 0LL;
    v6 = 0;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v27 + 24))(v27, &v29) >= 0 )
    {
      v7 = v29 - *(_QWORD *)&FOLDERID_Profile.Data1;
      if ( v29 == *(_QWORD *)&FOLDERID_Profile.Data1 )
        v7 = v30 - *(_QWORD *)FOLDERID_Profile.Data4;
      if ( v7 )
      {
        v8 = v29 - *(_QWORD *)&FOLDERID_Public.Data1;
        if ( v29 == *(_QWORD *)&FOLDERID_Public.Data1 )
          v8 = v30 - *(_QWORD *)FOLDERID_Public.Data4;
        if ( v8 && (*(int (__fastcall **)(__int64 *, int *))(*v4 + 88))(v4, &v31) >= 0 )
        {
          if ( (v41 & 2) != 0 || (unsigned int)(v31 - 3) > 1 )
            goto LABEL_28;
          v9 = *v4;
          pszPath = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v9 + 48))(v4, 0x4000LL, &pszPath) < 0 )
            goto LABEL_26;
          v10 = pszPath;
          if ( !PathIsNetworkPathW(pszPath) && !PathIsRelativeW(v10) )
          {
            v11 = (char *)v10 - (char *)DeviceName;
            v12 = 3LL;
            v13 = DeviceName;
            do
            {
              v14 = v12 - 1;
              if ( v12 == 1 )
                break;
              v15 = *(WCHAR *)((char *)v13 + v11);
              if ( !v15 )
                break;
              *v13 = v15;
              --v12;
              ++v13;
            }
            while ( v14 );
            if ( !v12 )
              --v13;
            *v13 = 0;
            if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4) )
              goto LABEL_26;
          }
          if ( (unsigned int)PathOnNovellServer(pszPath) )
            goto LABEL_26;
          v18 = *(_QWORD *)&rfid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&rfid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v18 = *(_QWORD *)rfid.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v18 )
          {
            if ( SHGetKnownFolderPath(&rfid, 0x4000u, 0LL, &ppszPath) < 0 )
              goto LABEL_26;
            v19 = (unsigned int)~(unsigned __int8)PathComparePaths(ppszPath, pszPath) >> 3;
            CoTaskMemFree(ppszPath);
            v6 = v19 & 1;
            if ( !v6 )
              goto LABEL_26;
          }
          else
          {
            v6 = 1;
          }
          v20 = &FOLDERID_Profile;
          if ( v31 != 4 )
            v20 = &FOLDERID_Public;
          if ( SHGetKnownFolderPath(v20, 0x4000u, 0LL, &ppszPath) >= 0 )
          {
            v6 = ((unsigned int)~(unsigned __int8)PathComparePaths(ppszPath, pszPath) >> 3) & 1;
            CoTaskMemFree(ppszPath);
          }
          if ( v6 )
          {
            v5 = (unsigned __int16 *)pszPath;
            v16 = 0LL;
            pszPath = 0LL;
            goto LABEL_27;
          }
LABEL_26:
          v16 = (WCHAR *)pszPath;
LABEL_27:
          CoTaskMemFree(v16);
LABEL_28:
          CoTaskMemFree(pv);
          CoTaskMemFree(v33);
          CoTaskMemFree(v35);
          CoTaskMemFree(v36);
          CoTaskMemFree(v37);
          CoTaskMemFree(v38);
          CoTaskMemFree(v39);
          CoTaskMemFree(v40);
        }
      }
    }
    if ( v6 )
    {
      if ( (int)SHStringFromGUIDW((char *)v26 + 16 * v3, v43, 39LL) >= 0
        && (int)CRecycleBinManager::_FindRecycleBinByLocation(this, v5, 0LL, v21) < 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((__int64)this, (const struct _GUID *)1, (__int64)v43, 0LL);
      }
      CoTaskMemFree(v5);
    }
    (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
LABEL_31:
    ++v3;
  }
  while ( v3 < (unsigned int)v28 );
  Instance = v22;
LABEL_33:
  CoTaskMemFree(v26);
LABEL_34:
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  return (unsigned int)Instance;
}
