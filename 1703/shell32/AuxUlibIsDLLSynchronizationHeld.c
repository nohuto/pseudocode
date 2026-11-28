/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x1800BFBC8
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x18004A940 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  DWORD v3; // ecx

  if ( dword_1805EF350 == 1 )
    goto LABEL_7;
  if ( dword_1805EF354 != 1 )
  {
    v3 = 1;
LABEL_13:
    SetLastError(v3);
    return 0;
  }
  if ( qword_1805EDFF0 )
    return ((__int64 (*)(void))qword_1805EDFF0)();
  if ( dword_1805EF350 )
  {
LABEL_12:
    v3 = 50;
    goto LABEL_13;
  }
  if ( (unsigned int)dword_1805EDFD4 < 5 )
  {
    dword_1805EF350 = 2;
    goto LABEL_12;
  }
  qword_1805EDE40 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_1805EF350, qword_1805EDFF0 + 1);
LABEL_7:
  *SynchronizationHeld = *(_QWORD *)qword_1805EDE40 && *(_QWORD *)qword_1805EDE40 == GetCurrentThreadId();
  return 1;
}
