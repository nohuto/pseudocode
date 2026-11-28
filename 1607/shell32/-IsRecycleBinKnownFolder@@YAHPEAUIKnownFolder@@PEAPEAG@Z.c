/*
 * XREFs of ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x1800AF368
 * Callers:
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800AEF3C (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 *     ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x18014ECA8 (-GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?PathOnNovellServer@@YAHPEBG@Z @ 0x1803182F8 (-PathOnNovellServer@@YAHPEBG@Z.c)
 */

__int64 __fastcall IsRecycleBinKnownFolder(struct IKnownFolder *a1, LPCWSTR *a2)
{
  WCHAR *v2; // rbx
  unsigned int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rax
  struct IKnownFolderVtbl *lpVtbl; // rax
  const WCHAR *v9; // rsi
  __int64 v10; // rcx
  signed __int64 v11; // rsi
  WCHAR *v12; // rax
  __int64 v13; // rdx
  WCHAR v14; // r8
  __int64 v16; // rax
  unsigned int v17; // edi
  const GUID *v18; // rcx
  WCHAR DeviceName[4]; // [rsp+20h] [rbp-E0h] BYREF
  LPCWSTR pszPath; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v22; // [rsp+38h] [rbp-C8h]
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h]
  LPVOID v25; // [rsp+50h] [rbp-B0h]
  KNOWNFOLDERID rfid; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID v27; // [rsp+68h] [rbp-98h]
  LPVOID v28; // [rsp+70h] [rbp-90h]
  LPVOID v29; // [rsp+78h] [rbp-88h]
  LPVOID v30; // [rsp+80h] [rbp-80h]
  LPVOID v31; // [rsp+88h] [rbp-78h]
  LPVOID v32; // [rsp+90h] [rbp-70h]
  char v33; // [rsp+98h] [rbp-68h]
  WCHAR TargetPath[272]; // [rsp+B0h] [rbp-50h] BYREF

  v2 = 0LL;
  *a2 = 0LL;
  v5 = 0;
  if ( ((int (__fastcall *)(struct IKnownFolder *, __int64 *))a1->lpVtbl->GetId)(a1, &v21) >= 0 )
  {
    v6 = v21 - *(_QWORD *)&FOLDERID_Profile.Data1;
    if ( v21 == *(_QWORD *)&FOLDERID_Profile.Data1 )
      v6 = v22 - *(_QWORD *)FOLDERID_Profile.Data4;
    if ( v6 )
    {
      v7 = v21 - *(_QWORD *)&FOLDERID_Public.Data1;
      if ( v21 == *(_QWORD *)&FOLDERID_Public.Data1 )
        v7 = v22 - *(_QWORD *)FOLDERID_Public.Data4;
      if ( v7 && ((int (__fastcall *)(struct IKnownFolder *, int *))a1->lpVtbl->GetFolderDefinition)(a1, &v23) >= 0 )
      {
        if ( (v33 & 2) != 0 || (unsigned int)(v23 - 3) > 1 )
          goto LABEL_24;
        lpVtbl = a1->lpVtbl;
        pszPath = 0LL;
        if ( ((int (__fastcall *)(struct IKnownFolder *, __int64, LPCWSTR *))lpVtbl->GetPath)(a1, 0x4000LL, &pszPath) < 0 )
          goto LABEL_22;
        v9 = pszPath;
        if ( !PathIsNetworkPathW(pszPath) && !PathIsRelativeW(v9) )
        {
          v10 = 3LL;
          v11 = (char *)v9 - (char *)DeviceName;
          v12 = DeviceName;
          do
          {
            v13 = v10 - 1;
            if ( v10 == 1 )
              break;
            v14 = *(WCHAR *)((char *)v12 + v11);
            if ( !v14 )
              break;
            *v12 = v14;
            --v10;
            ++v12;
          }
          while ( v13 );
          if ( !v10 )
            --v12;
          *v12 = 0;
          if ( !QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4) )
            goto LABEL_22;
        }
        if ( (unsigned int)PathOnNovellServer(pszPath) )
          goto LABEL_22;
        v16 = *(_QWORD *)&rfid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
        if ( *(_QWORD *)&rfid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
          v16 = *(_QWORD *)rfid.Data4 - *(_QWORD *)GUID_NULL.Data4;
        if ( v16 )
        {
          if ( SHGetKnownFolderPath(&rfid, 0x4000u, 0LL, (PWSTR *)DeviceName) < 0 )
            goto LABEL_22;
          v17 = (unsigned int)~(unsigned __int8)PathComparePaths(*(LPCWCH *)DeviceName, pszPath) >> 3;
          CoTaskMemFree(*(LPVOID *)DeviceName);
          v5 = v17 & 1;
          if ( !v5 )
            goto LABEL_22;
        }
        else
        {
          v5 = 1;
        }
        v18 = &FOLDERID_Profile;
        if ( v23 != 4 )
          v18 = &FOLDERID_Public;
        if ( SHGetKnownFolderPath(v18, 0x4000u, 0LL, (PWSTR *)DeviceName) >= 0 )
        {
          v5 = ((unsigned int)~(unsigned __int8)PathComparePaths(*(LPCWCH *)DeviceName, pszPath) >> 3) & 1;
          CoTaskMemFree(*(LPVOID *)DeviceName);
        }
        if ( v5 )
        {
          *a2 = pszPath;
          pszPath = 0LL;
          goto LABEL_23;
        }
LABEL_22:
        v2 = (WCHAR *)pszPath;
LABEL_23:
        CoTaskMemFree(v2);
LABEL_24:
        CoTaskMemFree(pv);
        CoTaskMemFree(v25);
        CoTaskMemFree(v27);
        CoTaskMemFree(v28);
        CoTaskMemFree(v29);
        CoTaskMemFree(v30);
        CoTaskMemFree(v31);
        CoTaskMemFree(v32);
      }
    }
  }
  return v5;
}
