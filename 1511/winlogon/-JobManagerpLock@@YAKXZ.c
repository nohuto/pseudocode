/*
 * XREFs of ?JobManagerpLock@@YAKXZ @ 0x140026D24
 * Callers:
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140026C74 (-JobManagerUninitialize@@YAXXZ.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003BB78 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14003BEE0 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003C15C (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003C448 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003C5C8 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

ULONG JobManagerpLock(void)
{
  NTSTATUS v0; // eax

  v0 = RtlEnterCriticalSection(&JobManagerLock);
  return RtlNtStatusToDosError(v0);
}
