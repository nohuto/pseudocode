/*
 * XREFs of ?__AllocStdCallThunk_cmn@@YAPEAXXZ @ 0x180531BC0
 * Callers:
 *     AtlThunk_AllocateData @ 0x180531CF0 (AtlThunk_AllocateData.c)
 * Callees:
 *     sub_180531C74 @ 0x180531C74 (sub_180531C74.c)
 */

PSLIST_ENTRY __AllocStdCallThunk_cmn(void)
{
  _SLIST_HEADER *v0; // rcx
  PSLIST_ENTRY result; // rax
  _SLIST_ENTRY *v2; // rbx
  PSLIST_ENTRY v3; // rdi
  _SLIST_ENTRY *v4; // rdi

  v0 = __AtlThunkPool;
  if ( !__AtlThunkPool )
  {
    if ( !(unsigned int)sub_180531C74() )
      return 0LL;
    v0 = __AtlThunkPool;
  }
  result = InterlockedPopEntrySList(v0);
  if ( result )
    return result;
  v2 = (_SLIST_ENTRY *)VirtualAlloc(0LL, 0x1000uLL, 0x1000u, 0x40u);
  if ( !v2 )
    return 0LL;
  v3 = InterlockedPopEntrySList(__AtlThunkPool);
  if ( v3 )
  {
    VirtualFree(v2, 0LL, 0x8000u);
    return v3;
  }
  else
  {
    v4 = v2 + 254;
    do
    {
      InterlockedPushEntrySList(__AtlThunkPool, v2);
      v2 += 2;
    }
    while ( v2 < v4 );
    return v2;
  }
}
