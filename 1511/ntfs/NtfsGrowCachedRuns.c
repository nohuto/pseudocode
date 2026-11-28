/*
 * XREFs of NtfsGrowCachedRuns @ 0x1C0116EF0
 * Callers:
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C00B1A44 (NtfsGetCachedLengthInsertionPoint.c)
 * Callees:
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsAddDelWindow @ 0x1C00B1B94 (NtfsAddDelWindow.c)
 */

char __fastcall NtfsGrowCachedRuns(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // si
  unsigned __int16 v4; // bx
  char *PoolWithTag; // rbp
  char *v6; // r14
  unsigned __int16 v7; // r8
  char *v8; // rdx
  char *v9; // rcx
  __int64 v10; // r8
  void *v11; // rcx
  unsigned __int16 v12; // bx
  int v13; // ecx
  int v14; // ecx
  unsigned __int16 v16; // [rsp+20h] [rbp-28h]
  unsigned __int16 v17; // [rsp+20h] [rbp-28h]

  v2 = *(_WORD *)(a2 + 52);
  if ( v2 > 0x200u )
    v4 = v2 + 512;
  else
    v4 = 2 * v2;
  if ( v4 > *(_WORD *)(a2 + 48) )
    v4 = *(_WORD *)(a2 + 48);
  if ( v4 <= v2 )
    return 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 24LL * v4, 0x4246744Eu);
  if ( !PoolWithTag )
    return 0;
  v6 = (char *)ExAllocatePoolWithTag(PagedPool, 2LL * v4, 0x4246744Eu);
  if ( !v6 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    return 0;
  }
  memmove(PoolWithTag, *(const void **)a2, 24LL * *(unsigned __int16 *)(a2 + 54));
  memmove(v6, *(const void **)(a2 + 8), 2LL * *(unsigned __int16 *)(a2 + 54));
  v7 = *(_WORD *)(a2 + 54);
  if ( v7 < v4 )
  {
    v8 = &v6[2 * v7];
    v9 = &PoolWithTag[24 * v7 + 16];
    v10 = (unsigned __int16)(v4 - v7);
    do
    {
      *((_QWORD *)v9 - 1) = 0LL;
      *(_WORD *)v9 = -1;
      v9 += 24;
      *(_WORD *)v8 = -1;
      v8 += 2;
      --v10;
    }
    while ( v10 );
  }
  ExFreePoolWithTag(*(PVOID *)a2, 0);
  v11 = *(void **)(a2 + 8);
  *(_QWORD *)a2 = PoolWithTag;
  ExFreePoolWithTag(v11, 0);
  *(_WORD *)(a2 + 52) = v4;
  v12 = v4 - 1;
  *(_QWORD *)(a2 + 8) = v6;
  LOBYTE(v16) = 1;
  NtfsAddDelWindow(v13, a2, v2, v12, v16);
  LOBYTE(v17) = 0;
  NtfsAddDelWindow(v14, a2, v2, v12, v17);
  return 1;
}
