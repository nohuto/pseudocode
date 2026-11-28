/*
 * XREFs of ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x180002834
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180001F60 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 *     ??1CPenProcess@@QEAA@XZ @ 0x18000276C (--1CPenProcess@@QEAA@XZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180019B28 (-Relinquish@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeReleaseAndCloseMutex(void **a1)
{
  HANDLE v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*a1);
    *a1 = 0LL;
  }
}
