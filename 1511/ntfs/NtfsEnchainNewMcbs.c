/*
 * XREFs of NtfsEnchainNewMcbs @ 0x1C0021078
 * Callers:
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsDefineNtfsMcbRange @ 0x1C000BA10 (NtfsDefineNtfsMcbRange.c)
 *     NtfsInsertNewRange @ 0x1C0020D50 (NtfsInsertNewRange.c)
 *     NtfsGrowMcbArray @ 0x1C0020E7C (NtfsGrowMcbArray.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C003E2A0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsMoveMcb @ 0x1C003E5D0 (NtfsMoveMcb.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY NtfsEnchainNewMcbs()
{
  PSLIST_ENTRY result; // rax
  _QWORD *i; // rdx
  _DWORD *v2; // rcx
  PVOID **v3; // rax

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
      v3 = (PVOID **)qword_1C00738C8;
      *i = &NtfsMcbLruQueue;
      i[1] = v3;
      if ( *v3 != &NtfsMcbLruQueue )
        __fastfail(3u);
      ++NtfsMcbCurrentLevel;
      *v3 = (PVOID *)i;
      qword_1C00738C8 = (__int64)i;
    }
    result = ExpInterlockedPopEntrySList(&NtfsUnchainedMcbQueue);
  }
  return result;
}
