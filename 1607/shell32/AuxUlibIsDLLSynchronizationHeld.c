/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x18008C824
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x1800CE3F4 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  DWORD v3; // ecx

  if ( dword_1806BE08C == 1 )
    goto LABEL_7;
  if ( dword_1806BE090 != 1 )
  {
    v3 = 1;
LABEL_13:
    SetLastError(v3);
    return 0;
  }
  if ( qword_1806BCAB0 )
    return ((__int64 (*)(void))qword_1806BCAB0)();
  if ( dword_1806BE08C )
  {
LABEL_12:
    v3 = 50;
    goto LABEL_13;
  }
  if ( (unsigned int)dword_1806BCA94 < 5 )
  {
    dword_1806BE08C = 2;
    goto LABEL_12;
  }
  qword_1806BC818 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_1806BE08C, qword_1806BCAB0 + 1);
LABEL_7:
  *SynchronizationHeld = *(_QWORD *)qword_1806BC818 && *(_QWORD *)qword_1806BC818 == GetCurrentThreadId();
  return 1;
}
