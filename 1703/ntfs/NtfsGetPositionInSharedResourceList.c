/*
 * XREFs of NtfsGetPositionInSharedResourceList @ 0x1C00FCDE4
 * Callers:
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C0142C3C (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 * Callees:
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

char *__fastcall NtfsGetPositionInSharedResourceList(__int64 a1)
{
  const void **v1; // rdi
  char *result; // rax
  unsigned __int16 v4; // r8
  int v5; // edx
  __int16 v6; // cx
  const void **PoolWithTag; // rax
  const void **v8; // rsi
  char *v9; // rax
  char *v10; // rsi
  __int64 v11; // rcx

  v1 = (const void **)(a1 + 32);
  result = *(char **)(a1 + 32);
  if ( !result )
  {
    result = (char *)(a1 + 32);
    v6 = 1;
LABEL_10:
    *(_WORD *)(a1 + 26) = v6;
    return result;
  }
  v4 = *(_WORD *)(a1 + 26);
  if ( v4 == 1 )
  {
    PoolWithTag = (const void **)ExAllocatePoolWithTag(PagedPool, 0x20uLL, 0x3066744Eu);
    v8 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x20uLL);
      *v8 = *v1;
      *(_WORD *)(a1 + 26) = 4;
      result = (char *)(v8 + 1);
      *v1 = v8;
      return result;
    }
    return 0LL;
  }
  v5 = v4;
  do
  {
    if ( !*(_QWORD *)result )
      break;
    result += 8;
    --v5;
  }
  while ( v5 );
  if ( !v5 )
  {
    v9 = (char *)ExAllocatePoolWithTag(PagedPool, 16LL * v4, 0x3066744Eu);
    v10 = v9;
    if ( v9 )
    {
      memset(v9, 0, 16LL * *(unsigned __int16 *)(a1 + 26));
      memmove(v10, *v1, 8LL * *(unsigned __int16 *)(a1 + 26));
      if ( *(_BYTE *)(a1 + 24) != 18 )
        ExFreePoolWithTag((PVOID)*v1, 0);
      v11 = *(unsigned __int16 *)(a1 + 26);
      *v1 = v10;
      result = &v10[8 * v11];
      v6 = 2 * v11;
      goto LABEL_10;
    }
    return 0LL;
  }
  return result;
}
