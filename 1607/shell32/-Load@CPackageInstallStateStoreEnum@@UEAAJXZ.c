/*
 * XREFs of ?Load@CPackageInstallStateStoreEnum@@UEAAJXZ @ 0x1804150C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A0AF8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801079B4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x18015E4C4 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x1802EBC7C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z @ 0x180415080 (-InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0K@Z.c)
 */

__int64 __fastcall CPackageInstallStateStoreEnum::Load(CPackageInstallStateStoreEnum *this)
{
  _QWORD *v1; // rdi
  LSTATUS v3; // eax
  int v4; // ebx
  LSTATUS DWORD; // eax
  LSTATUS v6; // eax
  DWORD v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  _OWORD *v12; // rdx
  HKEY v13; // rcx
  HANDLE v14; // rcx
  HKEY v15; // rcx
  HLOCAL hMem_8[2]; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v21[2]; // [rsp+60h] [rbp-A8h] BYREF
  void **v22; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v23; // [rsp+70h] [rbp-98h]
  HANDLE hMutex; // [rsp+278h] [rbp+170h]
  char v25; // [rsp+280h] [rbp+178h]
  WCHAR pszName[72]; // [rsp+288h] [rbp+180h] BYREF

  v1 = (_QWORD *)((char *)this + 16);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)this + 16);
  phkResult = 0LL;
  v3 = RegOpenCurrentUser(0x20019u, &phkResult);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    hMutex = 0LL;
    v22 = &CPerUserGlobalMutex::`vftable';
    v25 = 0;
    v23 = 0;
    v4 = CPerUserGlobalMutex::InitializeAndLock(
           (CPerUserGlobalMutex *)&v22,
           L"PkgInstallationStateStore",
           0LL,
           0xFFFFFFFF);
    if ( v4 >= 0 )
    {
      DWORD = SHRegGetDWORD(
                phkResult,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
                L"PackageListVersion",
                &v21[1]);
      v4 = DWORD;
      if ( DWORD < 0 )
      {
        if ( DWORD == -2147024894 )
          v4 = 0;
      }
      else
      {
        hkey = 0LL;
        v6 = RegOpenKeyExW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Installation",
               0,
               0x20019u,
               &hkey);
        v4 = v6;
        if ( v6 > 0 )
          v4 = (unsigned __int16)v6 | 0x80070000;
        if ( v4 < 0 )
        {
          if ( v4 == -2147024894 )
            v4 = 0;
        }
        else
        {
          v7 = 0;
          pcchName[0] = 65;
          do
          {
            if ( SHEnumKeyExW(hkey, v7, pszName, pcchName) )
              break;
            v4 = SHRegGetDWORD(hkey, pszName, L"InstallState", v21);
            if ( v4 >= 0 )
            {
              hMem_8[0] = 0LL;
              LODWORD(hMem_8[1]) = 0;
              v10 = -1LL;
              do
                ++v10;
              while ( pszName[v10] );
              v4 = _AllocStringWorker<CTLocalAllocPolicy>(v9, v8, (char *)pszName, v10, 1LL, (wchar_t **)hMem_8);
              if ( v4 >= 0 )
              {
                v11 = v1[1];
                v4 = 0;
                LODWORD(hMem_8[1]) = v21[0];
                if ( v11 != v1[3]
                  || (v4 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                             (__int64)v1,
                             v11 + 1),
                      v4 >= 0) )
                {
                  ++v1[1];
                  v12 = (_OWORD *)(16LL * v1[1] + *v1 - 16LL);
                  if ( v12 )
                    *v12 = *(_OWORD *)hMem_8;
                }
                if ( v4 < 0 )
                  LocalFree(hMem_8[0]);
              }
            }
            ++v7;
            pcchName[0] = 65;
          }
          while ( v4 >= 0 );
          if ( v4 >= 0 )
            *((_DWORD *)this + 12) = v21[1];
        }
        v13 = hkey;
        hkey = 0LL;
        if ( v13 )
          RegCloseKey(v13);
      }
    }
    v14 = hMutex;
    if ( hMutex )
    {
      if ( v25 )
      {
        ReleaseMutex(hMutex);
        v14 = hMutex;
        v25 = 0;
      }
      CloseHandle(v14);
    }
  }
  v15 = phkResult;
  phkResult = 0LL;
  if ( v15 )
    RegCloseKey(v15);
  return (unsigned int)v4;
}
