/*
 * XREFs of ?LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18003FE60
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ @ 0x18000ED30 (--1-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@XZ.c)
 *     ?_Check_C_return@std@@YAHH@Z @ 0x18000ED98 (-_Check_C_return@std@@YAHH@Z.c)
 *     ?GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z @ 0x18003FF7C (-GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  HMODULE Library; // rax
  HMODULE v5; // rbx
  FARPROC ProcAddress; // rdi
  unsigned int v7; // eax
  char *v8; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+38h] [rbp-10h]
  bool v10; // [rsp+58h] [rbp+10h] BYREF
  bool v11; // [rsp+68h] [rbp+20h] BYREF

  Library = LoadLibraryExW(L"ConfigurationClient.dll", 0LL, 0x800u);
  v5 = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "RunConfigurationClient");
    if ( ProcAddress )
    {
      v11 = 0;
      v10 = 0;
      Microsoft::Diagnostics::CSettingsManager::GetConfigFlightEnablementInfo(&v11, &v10);
      ((void (__fastcall *)(bool, bool))ProcAddress)(v11, v10);
    }
  }
  v8 = a2 + 528;
  v7 = _Mtx_lock((_Mtx_t)(a2 + 528));
  std::_Check_C_return(v7);
  v9 = 1;
  a2[608] = 0;
  std::unique_lock<std::recursive_mutex>::~unique_lock<std::recursive_mutex>((__int64)&v8);
  if ( v5 )
    FreeLibrary(v5);
}
