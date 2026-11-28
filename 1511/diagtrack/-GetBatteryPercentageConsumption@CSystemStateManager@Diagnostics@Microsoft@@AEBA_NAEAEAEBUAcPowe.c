/*
 * XREFs of ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@AEBA_NAEAEAEBUAcPowerState@123@@Z @ 0x180082830
 * Callers:
 *     ?WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18001ACB0 (-WnfStateChangeCallback@CSystemStateManager@Diagnostics@Microsoft@@CAJU_WNF_STATE_NAME@@KPEAU_WN.c)
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18001DB70 (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ??$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@details@0@$$QEAV_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@Z @ 0x180013BFC (--$ScopeExit@V_lambda_435d37953a5b771fbe1a5c9f15bc895d_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_435d3.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180082B38 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x180082B6C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x180082BF8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption(
        Microsoft::Diagnostics::CSystemStateManager *this,
        unsigned __int8 *a2,
        const struct Microsoft::Diagnostics::CSystemStateManager::AcPowerState *a3)
{
  char v5; // di
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rbx
  const char *v8; // r9
  const char *v9; // r9
  __int64 v10; // rax
  const char *v11; // r9
  __int64 v12; // r15
  int v13; // r14d
  unsigned int v14; // edx
  unsigned int v15; // ebx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // esi
  unsigned __int64 v20; // rbx
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *v24; // rcx
  __int64 v25; // r9
  int v26; // r10d
  _QWORD *v27; // rdx
  signed int i; // eax
  unsigned __int64 v29; // rcx
  unsigned int v31[2]; // [rsp+38h] [rbp-59h] BYREF
  FILETIME FileTime; // [rsp+40h] [rbp-51h] BYREF
  _QWORD *v33; // [rsp+48h] [rbp-49h] BYREF
  void (__fastcall **v34)(_QWORD); // [rsp+50h] [rbp-41h]
  char v35; // [rsp+58h] [rbp-39h]
  void **v36; // [rsp+60h] [rbp-31h] BYREF
  HMODULE hModule; // [rsp+68h] [rbp-29h]
  FARPROC v38; // [rsp+70h] [rbp-21h] BYREF
  __int128 v39; // [rsp+78h] [rbp-19h] BYREF
  __int64 v40; // [rsp+88h] [rbp-9h]
  _SYSTEMTIME v41; // [rsp+90h] [rbp-1h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v40 = -2LL;
  v5 = 0;
  *a2 = 0;
  LibraryW = LoadLibraryW(L"srumapi.dll");
  v36 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  hModule = LibraryW;
  if ( !LibraryW )
    goto LABEL_40;
  ProcAddress = GetProcAddress(LibraryW, "SruQueryStats");
  if ( !ProcAddress )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3BE,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      v8);
    __debugbreak();
  }
  v38 = GetProcAddress(hModule, "SruFreeRecordSet");
  if ( !v38 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3C0,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      v9);
    __debugbreak();
  }
  v10 = *(_QWORD *)a3;
  FileTime.dwLowDateTime = *(_QWORD *)a3;
  FileTime.dwHighDateTime = HIDWORD(v10);
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x3C4,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      v11);
    __debugbreak();
  }
  GetSystemTime(&v41);
  *(_QWORD *)v31 = 0LL;
  v12 = 0LL;
  v13 = 0;
  CRPCTimeout::CRPCTimeout((CRPCTimeout *)&v33, v14);
  v15 = ((__int64 (__fastcall *)(__int64, _SYSTEMTIME *, _SYSTEMTIME *))ProcAddress)(7LL, &SystemTime, &v41);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&v33);
  *(_QWORD *)&v39 = v31;
  *((_QWORD *)&v39 + 1) = &v38;
  wil::ScopeExit<_lambda_435d37953a5b771fbe1a5c9f15bc895d_>((__int64)&v33, &v39);
  if ( v15 )
  {
    v16 = v15;
    v17 = 991LL;
LABEL_36:
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)v17,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\systemstatemanager.cpp",
      (const char *)v16,
      (unsigned int)v31);
LABEL_37:
    if ( v35 && *v33 )
      (*v34)(*v33);
    goto LABEL_40;
  }
  v18 = *(_QWORD *)v31;
  if ( !*(_QWORD *)v31 || !**(_DWORD **)v31 )
  {
    v16 = 232LL;
    v17 = 997LL;
    goto LABEL_36;
  }
  v19 = 0;
  do
  {
    v20 = *(_QWORD *)(v18 + 8) + ((unsigned __int64)v19 << 6);
    if ( !*(_DWORD *)(v20 + 16) )
    {
      v21 = *(_QWORD *)(v20 + 24);
      v22 = -1LL;
      do
        ++v22;
      while ( *(_WORD *)(v21 + 2 * v22) );
      if ( v22 >= 9 )
      {
        if ( !_wcsicmp((const wchar_t *)(v21 - 16 + 2 * v22), L"[utcsvc]") )
        {
          ++v13;
          v23 = 0LL;
          if ( *(_WORD *)(v20 + 48) )
          {
            v24 = (_QWORD *)(*(_QWORD *)(v20 + 56) + 16LL);
            v25 = *(unsigned __int16 *)(v20 + 48);
            do
            {
              v27 = (_QWORD *)(*v24 + 4LL);
              for ( i = 1; i <= 7; ++i )
              {
                v26 = *(unsigned __int16 *)*v24;
                if ( _bittest(&v26, i) )
                  v23 += *v27++;
              }
              v24 += 3;
              --v25;
            }
            while ( v25 );
          }
          v12 += v23;
        }
        v18 = *(_QWORD *)v31;
      }
    }
    ++v19;
  }
  while ( v19 < *(_DWORD *)v18 );
  if ( !v13 )
    goto LABEL_37;
  if ( v35 && *v33 )
    (*v34)(*v33);
  v29 = 3600LL * *((unsigned int *)a3 + 2);
  if ( v29 )
    *a2 = 100 * v12 / v29;
  v5 = 1;
LABEL_40:
  v36 = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close((__int64)&v36);
  return v5;
}
