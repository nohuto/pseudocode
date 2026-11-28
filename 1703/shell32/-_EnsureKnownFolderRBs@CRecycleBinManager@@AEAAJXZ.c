/*
 * XREFs of ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180054F3C
 * Callers:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800555DC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800549EC (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180054C08 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?PathOnNovellServer@@YAHPEBG@Z @ 0x18026D5B4 (-PathOnNovellServer@@YAHPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinManager::_EnsureKnownFolderRBs(CRecycleBinManager *this)
{
  HRESULT v2; // r14d
  unsigned int v3; // esi
  __int64 v4; // r12
  __int64 *v5; // rdi
  unsigned __int16 *v6; // r15
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  const WCHAR *v11; // rdi
  __int64 v12; // rdx
  signed __int64 v13; // rdi
  WCHAR *v14; // rcx
  __int64 v15; // rax
  WCHAR v16; // r8
  WCHAR *v17; // rax
  WCHAR *v18; // rcx
  __int64 v20; // rax
  unsigned int v21; // ebx
  const GUID *v22; // rcx
  __int64 *v23; // r9
  int v24; // [rsp+38h] [rbp-D0h]
  LPCWSTR pszPath; // [rsp+40h] [rbp-C8h] BYREF
  PWSTR ppszPath; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID v27; // [rsp+50h] [rbp-B8h] BYREF
  void *ppv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v29; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+70h] [rbp-98h] BYREF
  __int64 v32; // [rsp+78h] [rbp-90h]
  int v33; // [rsp+88h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-78h]
  LPVOID v35; // [rsp+98h] [rbp-70h]
  KNOWNFOLDERID rfid; // [rsp+A0h] [rbp-68h] BYREF
  LPVOID v37; // [rsp+B0h] [rbp-58h]
  LPVOID v38; // [rsp+B8h] [rbp-50h]
  LPVOID v39; // [rsp+C0h] [rbp-48h]
  LPVOID v40; // [rsp+C8h] [rbp-40h]
  LPVOID v41; // [rsp+D0h] [rbp-38h]
  LPVOID v42; // [rsp+D8h] [rbp-30h]
  char v43; // [rsp+E0h] [rbp-28h]
  WCHAR DeviceName[8]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v45[80]; // [rsp+108h] [rbp+0h] BYREF
  WCHAR TargetPath[272]; // [rsp+158h] [rbp+50h] BYREF

  v2 = SHCoCreateInstance(0LL, &CLSID_KnownFolderManager, 0LL, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v2 < 0 )
    return (unsigned int)v2;
  v24 = (*(__int64 (__fastcall **)(void *, LPVOID *, __int64 *))(*(_QWORD *)ppv + 40LL))(ppv, &v27, &v30);
  v2 = v24;
  if ( v24 < 0 )
    goto LABEL_34;
  v3 = 0;
  if ( !(_DWORD)v30 )
    goto LABEL_33;
  do
  {
    v4 = 16LL * v3;
    if ( (*(int (__fastcall **)(void *, char *, __int64 **))(*(_QWORD *)ppv + 48LL))(ppv, (char *)v27 + v4, &v29) < 0 )
      goto LABEL_31;
    v5 = v29;
    v6 = 0LL;
    v7 = 0;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v29 + 24))(v29, &v31) >= 0 )
    {
      v8 = v31 - *(_QWORD *)&FOLDERID_Profile.Data1;
      if ( v31 == *(_QWORD *)&FOLDERID_Profile.Data1 )
        v8 = v32 - *(_QWORD *)FOLDERID_Profile.Data4;
      if ( v8 )
      {
        v9 = v31 - *(_QWORD *)&FOLDERID_Public.Data1;
        if ( v31 == *(_QWORD *)&FOLDERID_Public.Data1 )
          v9 = v32 - *(_QWORD *)FOLDERID_Public.Data4;
        if ( v9 && (*(int (__fastcall **)(__int64 *, int *))(*v5 + 88))(v5, &v33) >= 0 )
        {
          if ( (v43 & 2) != 0 || (unsigned int)(v33 - 3) > 1 )
            goto LABEL_28;
          v10 = *v5;
          pszPath = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, __int64, LPCWSTR *))(v10 + 48))(v5, 0x4000LL, &pszPath) < 0 )
            goto LABEL_26;
          v11 = pszPath;
          if ( !PathIsNetworkPathW(pszPath) && !PathIsRelativeW(v11) )
          {
            v12 = 3LL;
            v13 = (char *)v11 - (char *)DeviceName;
            v14 = DeviceName;
            do
            {
              v15 = v12 - 1;
              if ( v12 == 1 )
                break;
              v16 = *(WCHAR *)((char *)v14 + v13);
              if ( !v16 )
                break;
              *v14 = v16;
              --v12;
              ++v14;
            }
            while ( v15 );
            v17 = v14 - 1;
            if ( v12 )
              v17 = v14;
            *v17 = 0;
            if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4) )
              goto LABEL_26;
          }
          if ( (unsigned int)PathOnNovellServer(pszPath) )
            goto LABEL_26;
          v20 = *(_QWORD *)&rfid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&rfid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v20 = *(_QWORD *)rfid.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v20 )
          {
            if ( SHGetKnownFolderPath(&rfid, 0x4000u, 0LL, &ppszPath) < 0 )
              goto LABEL_26;
            v21 = ~((unsigned int)PathComparePaths(ppszPath, pszPath) >> 3);
            CoTaskMemFree(ppszPath);
            v7 = v21 & 1;
            if ( !v7 )
              goto LABEL_26;
          }
          else
          {
            v7 = 1;
          }
          v22 = &FOLDERID_Profile;
          if ( v33 != 4 )
            v22 = &FOLDERID_Public;
          if ( SHGetKnownFolderPath(v22, 0x4000u, 0LL, &ppszPath) >= 0 )
          {
            v7 = (PathComparePaths(ppszPath, pszPath) & 8) == 0;
            CoTaskMemFree(ppszPath);
          }
          if ( v7 )
          {
            v6 = (unsigned __int16 *)pszPath;
            v18 = 0LL;
            pszPath = 0LL;
            goto LABEL_27;
          }
LABEL_26:
          v18 = (WCHAR *)pszPath;
LABEL_27:
          CoTaskMemFree(v18);
LABEL_28:
          CoTaskMemFree(pv);
          CoTaskMemFree(v35);
          CoTaskMemFree(v37);
          CoTaskMemFree(v38);
          CoTaskMemFree(v39);
          CoTaskMemFree(v40);
          CoTaskMemFree(v41);
          CoTaskMemFree(v42);
        }
      }
    }
    if ( v7 )
    {
      if ( (int)SHStringFromGUIDW((char *)v27 + v4, v45, 39LL) >= 0
        && (int)CRecycleBinManager::_FindRecycleBinByLocation(this, v6, 0LL, v23) < 0 )
      {
        CRecycleBinManager::_CreateRecycleBin((__int64)this, (const struct _GUID *)1, (__int64)v45, 0LL);
      }
      CoTaskMemFree(v6);
    }
    (*(void (__fastcall **)(__int64 *))(*v29 + 16))(v29);
LABEL_31:
    ++v3;
  }
  while ( v3 < (unsigned int)v30 );
  v2 = v24;
LABEL_33:
  CoTaskMemFree(v27);
LABEL_34:
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return (unsigned int)v2;
}
