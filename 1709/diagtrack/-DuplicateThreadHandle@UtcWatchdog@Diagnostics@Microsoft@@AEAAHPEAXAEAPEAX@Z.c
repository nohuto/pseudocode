/*
 * XREFs of ?DuplicateThreadHandle@UtcWatchdog@Diagnostics@Microsoft@@AEAAHPEAXAEAPEAX@Z @ 0x1800813C0
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180081168 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z @ 0x180095D54 (-AddPermanentThread@UtcWatchdog@Diagnostics@Microsoft@@QEAAXPEBDPEAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall Microsoft::Diagnostics::UtcWatchdog::DuplicateThreadHandle(
        Microsoft::Diagnostics::UtcWatchdog *this,
        void *a2,
        void **a3)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v6; // rax

  CurrentProcess = GetCurrentProcess();
  v6 = GetCurrentProcess();
  return DuplicateHandle(v6, a2, CurrentProcess, a3, 0x1FFFFFu, 0, 0);
}
