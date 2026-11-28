/*
 * XREFs of AuxUlibIsDLLSynchronizationHeld @ 0x1800D6BD4
 * Callers:
 *     ?_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ @ 0x180078A64 (-_ShouldCreateBackgroundThread@CShellExecute@@AEAA_NXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

BOOL __stdcall AuxUlibIsDLLSynchronizationHeld(PBOOL SynchronizationHeld)
{
  DWORD v3; // ecx

  if ( dword_18070CCA8 == 1 )
    goto LABEL_7;
  if ( dword_18070CC78 != 1 )
  {
    v3 = 1;
LABEL_13:
    SetLastError(v3);
    return 0;
  }
  if ( qword_18070CCA0 )
    return ((__int64 (__fastcall *)(PBOOL))qword_18070CCA0)(SynchronizationHeld);
  if ( dword_18070CCA8 )
  {
LABEL_12:
    v3 = 50;
    goto LABEL_13;
  }
  if ( (unsigned int)dword_18070CC84 < 5 )
  {
    dword_18070CCA8 = 2;
    goto LABEL_12;
  }
  qword_18070C7A8 = (__int64)&NtCurrentPeb()->LoaderLock->OwningThread;
  _InterlockedExchange(&dword_18070CCA8, (_DWORD)qword_18070CCA0 + 1);
LABEL_7:
  *SynchronizationHeld = *(_QWORD *)qword_18070C7A8 && *(_QWORD *)qword_18070C7A8 == GetCurrentThreadId();
  return 1;
}
