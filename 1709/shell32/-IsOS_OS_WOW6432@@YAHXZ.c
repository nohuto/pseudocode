/*
 * XREFs of ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800E1BDC
 * Callers:
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1800E077C (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1800E16D0 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800E18A0 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x1800E1C3C (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1800E1DBC (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800EA620 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     Control_RunDLLW @ 0x180206D60 (Control_RunDLLW.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180262B78 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z @ 0x180271DC0 (-UpdateWowCache@COpenControlPanel@@UEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 IsOS_OS_WOW6432(void)
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  __int64 ProcessInformation; // [rsp+30h] [rbp-18h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
    return ProcessInformation != 0;
  return v1;
}
