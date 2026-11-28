/*
 * XREFs of ?JobManagerpLock@@YAKXZ @ 0x140028634
 * Callers:
 *     ?JobManagerUninitialize@@YAXXZ @ 0x140028584 (-JobManagerUninitialize@@YAXXZ.c)
 *     ?DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z @ 0x14003F614 (-DeletepJob@@YAXPEAPEAU_WINLOGON_JOB@@H@Z.c)
 *     ?JobManagerCallback@@YAXPEAXE@Z @ 0x14003F980 (-JobManagerCallback@@YAXPEAXE@Z.c)
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z @ 0x14003FBFC (-StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14003FEE8 (-TerminateJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140040068 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 * Callees:
 *     <none>
 */

ULONG JobManagerpLock(void)
{
  NTSTATUS v0; // eax

  v0 = RtlEnterCriticalSection(&JobManagerLock);
  return RtlNtStatusToDosError(v0);
}
