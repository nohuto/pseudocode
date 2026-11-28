/*
 * XREFs of SetThreadGroupAffinity @ 0x180077940
 * Callers:
 *     AllocateUserPhysicalPagesNuma @ 0x1800C2A20 (AllocateUserPhysicalPagesNuma.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall SetThreadGroupAffinity(
        HANDLE hThread,
        const GROUP_AFFINITY *GroupAffinity,
        PGROUP_AFFINITY PreviousGroupAffinity)
{
  int v6; // eax
  _GROUP_AFFINITY v8; // [rsp+30h] [rbp-38h] BYREF

  v8 = (_GROUP_AFFINITY)0LL;
  if ( PreviousGroupAffinity
    && (v6 = NtQueryInformationThread(hThread, ThreadGroupInformation, &v8, 0x10u, 0LL), v6 < 0)
    || (v6 = NtSetInformationThread(hThread, ThreadGroupInformation, (PVOID)GroupAffinity, 0x10u), v6 < 0) )
  {
    BaseSetLastNTError(v6);
    return 0;
  }
  else
  {
    if ( PreviousGroupAffinity )
      *PreviousGroupAffinity = v8;
    return 1;
  }
}
