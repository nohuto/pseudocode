/*
 * XREFs of ?GetBatteryPercentageConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_NAEAEAEAUBatteryInfo@123@@Z @ 0x1800772A4
 * Callers:
 *     _lambda_d681f08ada7d095ab48f30597ca7b485_::operator() @ 0x18007587C (_lambda_d681f08ada7d095ab48f30597ca7b485_--operator().c)
 *     ?BatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18007635C (-BatteryQuotaExceeded@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??0CRPCTimeout@@QEAA@K@Z @ 0x18007493C (--0CRPCTimeout@@QEAA@K@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800771C8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z @ 0x18007758C (-GetEnergyConsumption@SystemStateManager@Diagnostics@Microsoft@@CA_KAEBU_SRU_STATS_RECORD@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::SystemStateManager::GetBatteryPercentageConsumption(
        unsigned __int8 *a1,
        struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *a2)
{
  HMODULE LibraryW; // rax
  HMODULE v4; // rbx
  FARPROC ProcAddress; // rdi
  const char *v6; // r9
  const char *v7; // r9
  const char *v8; // r9
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  FILETIME FileTime; // [rsp+48h] [rbp-39h] BYREF
  struct Microsoft::Diagnostics::SystemStateManager::BatteryInfo *v14; // [rsp+50h] [rbp-31h]
  __int64 v15; // [rsp+58h] [rbp-29h]
  HMODULE v16; // [rsp+60h] [rbp-21h]
  _BYTE v17[24]; // [rsp+68h] [rbp-19h] BYREF
  _SYSTEMTIME v18; // [rsp+80h] [rbp-1h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+90h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v15 = -2LL;
  v14 = a2;
  *a1 = 0;
  LibraryW = LoadLibraryW(L"srumapi.dll");
  v4 = LibraryW;
  v16 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = GetProcAddress(LibraryW, "SruQueryStats");
    if ( !ProcAddress )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x452,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v6);
      __debugbreak();
    }
    if ( !GetProcAddress(v4, "SruFreeRecordSet") )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x454,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v7);
      __debugbreak();
    }
    FileTime = (FILETIME)*((_QWORD *)a2 + 1);
    if ( !FileTimeToSystemTime(&FileTime, &SystemTime) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x458,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
        v8);
      __debugbreak();
    }
    GetSystemTime(&v18);
    CRPCTimeout::CRPCTimeout((CRPCTimeout *)v17);
    v9 = ((__int64 (__fastcall *)(__int64, _SYSTEMTIME *, _SYSTEMTIME *))ProcAddress)(7LL, &SystemTime, &v18);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)v17);
    if ( v9 )
    {
      v10 = v9;
      v11 = 1145LL;
    }
    else
    {
      v10 = 232LL;
      v11 = 1151LL;
    }
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)v11,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v10);
  }
  if ( v4 )
    FreeLibrary(v4);
  return 0;
}
