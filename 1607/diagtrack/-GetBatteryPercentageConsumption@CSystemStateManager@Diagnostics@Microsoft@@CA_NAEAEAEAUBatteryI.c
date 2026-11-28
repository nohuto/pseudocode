/*
 * XREFs of ?GetBatteryPercentageConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x18009CA40
 * Callers:
 *     ?BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800172EC (-BatteryQuotaExceeded@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     _lambda_b3ad34f39449116b95c97d810dd44b72_::operator() @ 0x18009C398 (_lambda_b3ad34f39449116b95c97d810dd44b72_--operator().c)
 * Callees:
 *     ??$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@details@0@$$QEAV_lambda_67d86160fea58c273b3d5bbd729165bc_@@@Z @ 0x1800143AC (--$ScopeExit@V_lambda_67d86160fea58c273b3d5bbd729165bc_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_67d86.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18008B2A8 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18009BD50 (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18009C9FC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?GetEnergyConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x18009CD10 (-GetEnergyConsumption@CSystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::CSystemStateManager::GetBatteryPercentageConsumption(
        unsigned __int8 *a1,
        struct Microsoft::Diagnostics::CSystemStateManager::BatteryInfo *a2)
{
  unsigned int v3; // r14d
  HMODULE LibraryW; // rax
  HMODULE v5; // rbx
  FARPROC ProcAddress; // rdi
  const char *v7; // r9
  const char *v8; // r9
  const char *v9; // r9
  __int64 v10; // r12
  int v11; // r15d
  unsigned int v12; // edi
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rax
  char v16; // si
  unsigned __int64 v17; // rdi
  __int64 v18; // rdx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned int v22[2]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD *v23; // [rsp+40h] [rbp-51h] BYREF
  void (**v24)(void); // [rsp+48h] [rbp-49h]
  char v25; // [rsp+50h] [rbp-41h]
  FILETIME FileTime; // [rsp+58h] [rbp-39h] BYREF
  FARPROC v27; // [rsp+60h] [rbp-31h] BYREF
  unsigned __int8 *v28; // [rsp+68h] [rbp-29h]
  __int128 v29; // [rsp+70h] [rbp-21h] BYREF
  __int64 v30; // [rsp+80h] [rbp-11h]
  HMODULE v31; // [rsp+88h] [rbp-9h]
  _SYSTEMTIME v32; // [rsp+90h] [rbp-1h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+A0h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v30 = -2LL;
  v28 = a1;
  v3 = 0;
  *a1 = 0;
  LibraryW = LoadLibraryW(L"srumapi.dll");
  v5 = LibraryW;
  v31 = LibraryW;
  if ( !LibraryW )
  {
LABEL_32:
    v16 = 0;
    goto LABEL_33;
  }
  ProcAddress = GetProcAddress(LibraryW, "SruQueryStats");
  if ( !ProcAddress )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x400,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v7);
    __debugbreak();
  }
  v27 = GetProcAddress(v5, "SruFreeRecordSet");
  if ( !v27 )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x402,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v8);
    __debugbreak();
  }
  FileTime = (FILETIME)*((_QWORD *)a2 + 1);
  if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x406,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v9);
    __debugbreak();
  }
  GetSystemTime(&v32);
  *(_QWORD *)v22 = 0LL;
  v10 = 0LL;
  v11 = 0;
  CRPCTimeout::CRPCTimeout((CRPCTimeout *)&v23);
  v12 = ((__int64 (__fastcall *)(__int64, _SYSTEMTIME *, _SYSTEMTIME *))ProcAddress)(7LL, &SystemTime, &v32);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)&v23);
  *(_QWORD *)&v29 = v22;
  *((_QWORD *)&v29 + 1) = &v27;
  wil::ScopeExit<_lambda_67d86160fea58c273b3d5bbd729165bc_>((__int64)&v23, &v29);
  if ( v12 )
  {
    v13 = v12;
    v14 = 1057LL;
LABEL_10:
    wil::details::in1diag3::Log_Win32(
      retaddr,
      v14,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v13);
LABEL_29:
    if ( v25 && *v23 )
      (*v24)();
    goto LABEL_32;
  }
  v15 = *(_QWORD *)v22;
  if ( !*(_QWORD *)v22 || !**(_DWORD **)v22 )
  {
    v13 = 232LL;
    v14 = 1063LL;
    goto LABEL_10;
  }
  v16 = 1;
  do
  {
    v17 = *(_QWORD *)(v15 + 8) + ((unsigned __int64)v3 << 6);
    if ( !*(_DWORD *)(v17 + 16) )
    {
      v18 = *(_QWORD *)(v17 + 24);
      v19 = -1LL;
      do
        ++v19;
      while ( *(_WORD *)(v18 + 2 * v19) );
      if ( v19 >= 9 )
      {
        if ( !(unsigned int)_o__wcsicmp(v18 - 16 + 2 * v19) )
        {
          ++v11;
          v10 += Microsoft::Diagnostics::CSystemStateManager::GetEnergyConsumption((const struct _SRU_STATS_RECORD *)v17);
        }
        v15 = *(_QWORD *)v22;
      }
    }
    ++v3;
  }
  while ( v3 < *(_DWORD *)v15 );
  if ( !v11 )
    goto LABEL_29;
  if ( v25 && *v23 )
    (*v24)();
  v20 = 3600LL * *(unsigned int *)a2;
  if ( v20 )
    *v28 = 100 * v10 / v20;
LABEL_33:
  if ( v5 )
    FreeLibrary(v5);
  return v16;
}
