/*
 * XREFs of ?LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18005A9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180001FD8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z @ 0x18005AA74 (-GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  HMODULE Library; // rax
  HMODULE v5; // rbx
  FARPROC ProcAddress; // rsi
  int v7; // eax
  _Mtx_t v8; // [rsp+30h] [rbp-18h] BYREF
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
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v8,
    (struct _Mtx_internal_imp_t *)(a2 + 528));
  a2[608] = 0;
  if ( v9 )
  {
    v7 = _Mtx_unlock(v8);
    if ( v7 )
      std::_Throw_C_error(v7);
  }
  if ( v5 )
    FreeLibrary(v5);
}
