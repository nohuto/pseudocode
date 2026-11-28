/*
 * XREFs of ?LaunchConfigFlightClientWorkerCallback@CSettingsManager@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180009CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Close@?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180009E60 (-Close@-$HandleT@UModuleHandleTraits@@@Wrappers@WRL@Microsoft@@QEAAXXZ.c)
 *     ?GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z @ 0x18001F620 (-GetConfigFlightEnablementInfo@CSettingsManager@Diagnostics@Microsoft@@CAXAEA_N0@Z.c)
 *     ??1?$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ @ 0x180038E14 (--1-$unique_lock@Vrecursive_mutex@utl@@@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CSettingsManager::LaunchConfigFlightClientWorkerCallback(
        PTP_CALLBACK_INSTANCE a1,
        char *a2,
        PTP_WORK a3)
{
  HMODULE Library; // rax
  FARPROC ProcAddress; // rsi
  _QWORD v6[2]; // [rsp+28h] [rbp-28h] BYREF
  char *v7; // [rsp+38h] [rbp-18h] BYREF
  char v8; // [rsp+40h] [rbp-10h]
  bool v9; // [rsp+88h] [rbp+38h] BYREF
  bool v10; // [rsp+98h] [rbp+48h] BYREF

  Library = LoadLibraryExW(L"ConfigurationClient.dll", 0LL, 0x800u);
  v6[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  v6[1] = Library;
  if ( Library )
  {
    ProcAddress = GetProcAddress(Library, "RunConfigurationClient");
    if ( ProcAddress )
    {
      v10 = 0;
      v9 = 0;
      Microsoft::Diagnostics::CSettingsManager::GetConfigFlightEnablementInfo(&v10, &v9);
      ((void (__fastcall *)(bool, bool))ProcAddress)(v10, v9);
    }
  }
  v7 = a2 + 536;
  EnterCriticalSection((LPCRITICAL_SECTION)(a2 + 536));
  v8 = 1;
  a2[576] = 0;
  utl::unique_lock<utl::recursive_mutex>::~unique_lock<utl::recursive_mutex>(&v7);
  v6[0] = &Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<ModuleHandleTraits>::Close(v6);
}
