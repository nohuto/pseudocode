/*
 * XREFs of ?GetState@CDrivesDefragmentCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802C7AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CDrives_EnablePropertiesTools@@YAHPEBGH@Z @ 0x1802C63F8 (-CDrives_EnablePropertiesTools@@YAHPEBGH@Z.c)
 *     ?_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ @ 0x1802C8274 (-_CheckAndGetDefragmentPath@CDrivesDefragmentCommand@@AEAAJXZ.c)
 */

__int64 __fastcall CDrivesDefragmentCommand::GetState(
        CDrivesDefragmentCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  int v4; // edi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  __int64 v9; // rdi
  const unsigned __int16 *v10; // rbx
  UINT DriveTypeW; // eax
  int v13; // [rsp+20h] [rbp-20h] BYREF
  LPCWSTR lpRootPathName; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF

  v4 = 0;
  *a4 = 1;
  v13 = 0;
  *((_DWORD *)this + 146) = -1;
  if ( a2 )
  {
    v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, int *))a2->lpVtbl->GetCount)(a2, &v13);
    if ( v4 >= 0 )
    {
      if ( v13 )
      {
        lpVtbl = a2->lpVtbl;
        v15 = 0LL;
        v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(a2, 0LL, &v15);
        if ( v4 >= 0 )
        {
          lpRootPathName = 0LL;
          v9 = v15;
          CoTaskMemFree(0LL);
          v4 = (*(__int64 (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v9 + 40LL))(
                 v9,
                 2147844096LL,
                 &lpRootPathName);
          if ( v4 >= 0 )
          {
            v10 = lpRootPathName;
            DriveTypeW = GetDriveTypeW(lpRootPathName);
            if ( (unsigned int)CDrives_EnablePropertiesTools(v10, DriveTypeW) )
            {
              *((_DWORD *)this + 146) = PathGetDriveNumberW(lpRootPathName);
              *a4 = 0;
            }
          }
          CoTaskMemFree((LPVOID)lpRootPathName);
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v15);
      }
    }
  }
  if ( (int)CDrivesDefragmentCommand::_CheckAndGetDefragmentPath((CDrivesDefragmentCommand *)((char *)this - 16)) < 0 )
    *a4 = 1;
  return (unsigned int)v4;
}
