/*
 * XREFs of GetThreadGroupAffinity @ 0x1800E55B0
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x1800E14C0 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetThreadGroupAffinity(HANDLE hThread, PGROUP_AFFINITY GroupAffinity)
{
  int InformationThread; // eax

  InformationThread = NtQueryInformationThread(hThread, ThreadGroupInformation, GroupAffinity, 0x10u, 0LL);
  if ( InformationThread >= 0 )
    return 1;
  BaseSetLastNTError(InformationThread);
  return 0;
}
