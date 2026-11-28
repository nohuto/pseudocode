/*
 * XREFs of SetThreadSelectedCpuSets @ 0x1800C6C60
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x18007D640 (__chkstk_1.c)
 *     BasepCpuSetIdListToMasks @ 0x1800C7160 (BasepCpuSetIdListToMasks.c)
 */

BOOL __cdecl SetThreadSelectedCpuSets(HANDLE Thread, const ULONG *CpuSetIds, ULONG CpuSetIdCount)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // r10
  void *v6; // rsp
  int v7; // eax
  _QWORD ThreadInformation[4]; // [rsp+20h] [rbp+0h] BYREF

  v4 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v5 = v4 + 15;
  if ( v4 + 15 <= v4 )
    v5 = 0xFFFFFFFFFFFFFF0LL;
  v6 = alloca(v5 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( (unsigned int)BasepCpuSetIdListToMasks(CpuSetIds, CpuSetIdCount, ThreadInformation, MEMORY[0x7FFE03C4]) )
  {
    v7 = NtSetInformationThread(Thread, ThreadSelectedCpuSets, ThreadInformation, v4);
    if ( v7 >= 0 )
      return 1;
    BaseSetLastNTError(v7);
  }
  return 0;
}
