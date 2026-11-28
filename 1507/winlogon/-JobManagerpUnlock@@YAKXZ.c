/*
 * XREFs of ?JobManagerpUnlock@@YAKXZ @ 0x14000FCC8
 * Callers:
 *     ?JobManagerUninitialize@@YAXXZ @ 0x14000FC3C (-JobManagerUninitialize@@YAXXZ.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003A9E8 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14003AD50 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003AFCC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003B2B8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003B438 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

ULONG JobManagerpUnlock(void)
{
  NTSTATUS v0; // eax

  v0 = RtlLeaveCriticalSection(&JobManagerLock);
  return RtlNtStatusToDosError(v0);
}
