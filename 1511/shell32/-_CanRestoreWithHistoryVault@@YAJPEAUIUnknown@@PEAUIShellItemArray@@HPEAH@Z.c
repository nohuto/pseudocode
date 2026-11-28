/*
 * XREFs of ?_CanRestoreWithHistoryVault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18020D450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CompareItems @ 0x1801074EC (CompareItems.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetKnownFolderId @ 0x1804FE20C (GetKnownFolderId.c)
 *     IsItemUnderLibrary @ 0x1804FEA60 (IsItemUnderLibrary.c)
 *     IsLibrary @ 0x1804FEAB8 (IsLibrary.c)
 */

__int64 __fastcall _CanRestoreWithHistoryVault(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, int *a4)
{
  IUnknown *v6; // rcx
  int v7; // ebx
  WCHAR *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *v14; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v16; // [rsp+48h] [rbp-B8h] BYREF
  IUnknown *v17; // [rsp+50h] [rbp-B0h] BYREF
  BOOL ppv[2]; // [rsp+58h] [rbp-A8h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+70h] [rbp-90h] BYREF
  int v22; // [rsp+74h] [rbp-8Ch] BYREF
  __int64 v23; // [rsp+78h] [rbp-88h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h]
  _OWORD v25[4]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Dst[264]; // [rsp+D0h] [rbp-30h] BYREF

  *a4 = 1;
  v14 = 0LL;
  if ( a2
    && ((int (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v22) >= 0
    && v22 == 1
    && ((int (__fastcall *)(struct IShellItemArray *, _QWORD, IUnknown **))a2->lpVtbl->GetItemAt)(a2, 0LL, &v14) >= 0 )
  {
    if ( ((int (__fastcall *)(IUnknown *, __int64, int *))v14->lpVtbl[2].QueryInterface)(v14, 0x40000000LL, &v21) >= 0
      && (v21 & 0x40000000) != 0 )
    {
      v6 = v14;
      *a4 = 0;
      if ( !(unsigned int)IsItemUnderLibrary(v6) )
      {
        pszPath = 0LL;
        if ( ExpandEnvironmentStringsW(L"%USERPROFILE%", Dst, 0x104u) - 1 <= 0x103
          && ((int (__fastcall *)(IUnknown *, __int64, LPCWSTR *))v14->lpVtbl[1].Release)(v14, 2147844096LL, &pszPath) >= 0
          && (PathComparePaths(Dst, pszPath) & 2) != 0
          || PathIsNetworkPathW(pszPath) )
        {
          *a4 = 1;
        }
        else
        {
          *(_QWORD *)SecuritySet = 0LL;
          v17 = 0LL;
          if ( SHGetKnownFolderItem(
                 &FOLDERID_LocalAppData,
                 KF_FLAG_NO_ALIAS,
                 0LL,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 (void **)SecuritySet) >= 0
            && (*(int (__fastcall **)(_QWORD, IUnknown **))(**(_QWORD **)SecuritySet + 32LL))(
                 *(_QWORD *)SecuritySet,
                 &v17) >= 0
            && (int)CompareItems(v17, v14, &v13) >= 0
            && (v13 & 0xA) != 0 )
          {
            *a4 = 1;
          }
          else
          {
            *(_QWORD *)ppv = 0LL;
            v16 = 0LL;
            if ( SHGetKnownFolderItem(
                   &FOLDERID_Windows,
                   KF_FLAG_NO_ALIAS,
                   0LL,
                   &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                   (void **)ppv) >= 0
              && (*(int (__fastcall **)(_QWORD, IUnknown **))(**(_QWORD **)ppv + 32LL))(*(_QWORD *)ppv, &v16) >= 0
              && (int)CompareItems(v16, v14, &v13) >= 0
              && (v13 & 2) != 0 )
            {
              *a4 = 1;
            }
            else
            {
              v7 = 0;
              v25[0] = FOLDERID_Windows;
              v25[1] = FOLDERID_ProgramFiles;
              v25[2] = FOLDERID_ProgramFilesX64;
              v25[3] = FOLDERID_ProgramFilesX86;
              while ( 1 )
              {
                v20 = 0LL;
                if ( SHGetKnownFolderItem(
                       (const KNOWNFOLDERID *const)&v25[v7],
                       KF_FLAG_NO_ALIAS,
                       0LL,
                       &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                       &v20) >= 0
                  && (int)CompareItems((IUnknown *)v20, v14, &v13) >= 0
                  && (v13 & 0xA) != 0 )
                {
                  break;
                }
                ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
                if ( (unsigned int)++v7 >= 4 )
                  goto LABEL_30;
              }
              *a4 = 1;
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v20);
            }
LABEL_30:
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v16);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(ppv);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
        }
        v8 = (WCHAR *)pszPath;
        pszPath = 0LL;
        CoTaskMemFree(v8);
      }
    }
    else
    {
      if ( (int)GetKnownFolderId(v14, &v23) >= 0 )
      {
        v9 = v23 - *(_QWORD *)&FOLDERID_Libraries.Data1;
        if ( v23 == *(_QWORD *)&FOLDERID_Libraries.Data1 )
          v9 = v24 - *(_QWORD *)FOLDERID_Libraries.Data4;
        if ( !v9 )
          goto LABEL_44;
        v10 = v23 - *(_QWORD *)&FOLDERID_UsersLibraries.Data1;
        if ( v23 == *(_QWORD *)&FOLDERID_UsersLibraries.Data1 )
          v10 = v24 - *(_QWORD *)FOLDERID_UsersLibraries.Data4;
        if ( !v10 )
          goto LABEL_44;
        v11 = v23 - *(_QWORD *)&FOLDERID_Desktop.Data1;
        if ( v23 == *(_QWORD *)&FOLDERID_Desktop.Data1 )
          v11 = v24 - *(_QWORD *)FOLDERID_Desktop.Data4;
        if ( !v11 )
          goto LABEL_44;
      }
      if ( (unsigned int)IsLibrary(v14) )
LABEL_44:
        *a4 = 0;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v14);
  return 0LL;
}
