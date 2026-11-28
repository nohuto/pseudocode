/*
 * XREFs of ?GetRecreatableRecycleBinKF@@YAJPEBGHPEAU_GUID@@@Z @ 0x1802C143C
 * Callers:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180023C14 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 * Callees:
 *     PathIsEqualOrSubFolder @ 0x1800B1440 (PathIsEqualOrSubFolder.c)
 *     PathComparePaths @ 0x1800B3460 (PathComparePaths.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z @ 0x1802C1794 (-IsRecycleBinKnownFolder@@YAHPEAUIKnownFolder@@PEAPEAG@Z.c)
 */

__int64 __fastcall GetRecreatableRecycleBinKF(const unsigned __int16 *a1, int a2, struct _GUID *a3)
{
  HRESULT Instance; // r14d
  unsigned __int16 *v4; // r15
  unsigned int v5; // r12d
  int v6; // esi
  __int64 v7; // r13
  __int64 v8; // rax
  int v10; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v13; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID *v14; // [rsp+48h] [rbp-38h]
  PWSTR ppszPath; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-20h] BYREF
  struct IKnownFolder *v18; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v19; // [rsp+70h] [rbp-10h] BYREF

  v14 = a3;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_KnownFolderManager,
               0LL,
               &GUID_8be2d872_86aa_4d47_b776_32cca40c7018,
               (void **)SecuritySet);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  Instance = (*(__int64 (__fastcall **)(_QWORD, LPVOID *, unsigned int *))(**(_QWORD **)SecuritySet + 40LL))(
               *(_QWORD *)SecuritySet,
               &pv,
               &v19);
  if ( Instance < 0 )
    goto LABEL_25;
  v4 = 0LL;
  Instance = -2147024893;
  v5 = 0;
  v6 = 1;
  v10 = 1;
  while ( v5 < v19 )
  {
    ppszPath = 0LL;
    v7 = 16LL * v5;
    if ( SHGetKnownFolderPath((const KNOWNFOLDERID *const)((char *)pv + v7), 0x4000u, 0LL, &ppszPath) >= 0 )
    {
      if ( a2 )
      {
        v8 = PathComparePaths(ppszPath, a1) & 2;
        goto LABEL_12;
      }
      if ( PathIsEqualOrSubFolder(ppszPath, a1) && (!v4 || (PathComparePaths(v4, ppszPath) & 8) != 0) )
        goto LABEL_13;
      LODWORD(v8) = 0;
LABEL_12:
      if ( (_DWORD)v8 )
      {
LABEL_13:
        if ( (*(int (__fastcall **)(_QWORD, char *, struct IKnownFolder **))(**(_QWORD **)SecuritySet + 48LL))(
               *(_QWORD *)SecuritySet,
               (char *)pv + v7,
               &v18) < 0 )
        {
          v6 = v10;
        }
        else
        {
          if ( (unsigned int)IsRecycleBinKnownFolder(v18, &v13) )
          {
            Instance = 0;
            *v14 = *(struct _GUID *)((char *)pv + v7);
            CoTaskMemFree(v4);
            v4 = v13;
          }
          if ( Instance >= 0 || a2 )
          {
            v6 = 0;
            v10 = 0;
          }
          else
          {
            v6 = v10;
          }
          ((void (__fastcall *)(struct IKnownFolder *))v18->lpVtbl->Release)(v18);
        }
      }
      CoTaskMemFree(ppszPath);
    }
    ++v5;
    if ( !v6 )
      break;
  }
  CoTaskMemFree(v4);
  CoTaskMemFree(pv);
LABEL_25:
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
  return (unsigned int)Instance;
}
