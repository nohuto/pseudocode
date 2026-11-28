/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x180088DE0
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18004C1F0 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  DWORD v3; // ecx

  if ( dword_1805F21AC == 1 )
    goto LABEL_7;
  if ( dword_1805F21A8 != 1 )
  {
    v3 = 1;
LABEL_13:
    SetLastError(v3);
    return 0;
  }
  if ( qword_1805F1248 )
    return ((__int64 (*)(void))qword_1805F1248)();
  if ( dword_1805F21AC )
  {
LABEL_12:
    v3 = 50;
    goto LABEL_13;
  }
  if ( (unsigned int)dword_1805F122C < 5 )
  {
    dword_1805F21AC = 2;
    goto LABEL_12;
  }
  qword_1805F1070 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_1805F21AC, qword_1805F1248 + 1);
LABEL_7:
  *SynchronizationHeld = *(_QWORD *)qword_1805F1070 && *(_QWORD *)qword_1805F1070 == GetCurrentThreadId();
  return 1;
}
