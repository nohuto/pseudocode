/*
 * XREFs of GetThreadSelectedCpuSets @ 0x1800C6AC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     __chkstk_1 @ 0x18007D640 (__chkstk_1.c)
 *     BasepCpuSetMasksToIdList @ 0x1800C71FC (BasepCpuSetMasksToIdList.c)
 */

BOOL __cdecl GetThreadSelectedCpuSets(HANDLE Thread, PULONG CpuSetIds, ULONG CpuSetIdCount, PULONG RequiredIdCount)
{
  int v6; // r15d
  int v7; // esi
  unsigned __int64 v8; // r9
  __int64 v9; // r10
  void *v10; // rsp
  int InformationThread; // eax
  _QWORD ThreadInformation[4]; // [rsp+30h] [rbp+0h] BYREF

  *RequiredIdCount = 0;
  v6 = (int)CpuSetIds;
  v7 = MEMORY[0x7FFE03C4];
  v8 = 8 * (unsigned int)MEMORY[0x7FFE03C4];
  v9 = v8 + 15;
  if ( v8 + 15 <= v8 )
    v9 = 0xFFFFFFFFFFFFFF0LL;
  v10 = alloca(v9 & 0xFFFFFFFFFFFFFFF0uLL);
  InformationThread = NtQueryInformationThread(Thread, ThreadSelectedCpuSets, ThreadInformation, v8, 0LL);
  if ( InformationThread >= 0 )
    return BasepCpuSetMasksToIdList((unsigned int)ThreadInformation, v7, v6, CpuSetIdCount, (__int64)RequiredIdCount);
  BaseSetLastNTError(InformationThread);
  return 0;
}
