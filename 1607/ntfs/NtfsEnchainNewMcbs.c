/*
 * XREFs of NtfsEnchainNewMcbs @ 0x1C0022410
 * Callers:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000FD34 (NtfsDefineNtfsMcbRange.c)
 *     NtfsInsertNewRange @ 0x1C0021F28 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C002229C (NtfsGrowMcbArray.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C003D6B0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsMoveMcb @ 0x1C003D9CC (NtfsMoveMcb.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY NtfsEnchainNewMcbs()
{
  PSLIST_ENTRY result; // rax
  _QWORD *i; // rdx
  _DWORD *v2; // rcx
  _QWORD *v3; // rax

  result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  for ( i = &result->Next; result; i = &result->Next )
  {
    v2 = (_DWORD *)i[3];
    if ( v2[2] != 1 || (*(_DWORD *)(*(_QWORD *)v2 + 496LL) & 0x400000) != 0 )
    {
      i[1] = 0LL;
    }
    else
    {
      i[2] = MEMORY[0xFFFFF78000000320];
      v3 = (_QWORD *)qword_1C0079628;
      if ( *(PVOID **)qword_1C0079628 != &NtfsMcbLruQueue )
        __fastfail(3u);
      ++NtfsMcbCurrentLevel;
      *i = &NtfsMcbLruQueue;
      i[1] = v3;
      *v3 = i;
      qword_1C0079628 = (__int64)i;
    }
    result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  }
  return result;
}
