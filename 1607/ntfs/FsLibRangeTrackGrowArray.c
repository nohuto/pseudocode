/*
 * XREFs of FsLibRangeTrackGrowArray @ 0x1C020B88C
 * Callers:
 *     FsLibRangeTrackInsertNewRange @ 0x1C020BA70 (FsLibRangeTrackInsertNewRange.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

char __fastcall FsLibRangeTrackGrowArray(__int64 a1)
{
  __int64 v1; // rdi
  _OWORD *PoolWithTag; // rax
  __int64 v5; // rcx
  SIZE_T v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  char *v9; // rsi
  const void *v10; // rdx
  __int64 i; // rdx
  char *v12; // rax
  __int64 v13; // rcx

  v1 = *(unsigned int *)(a1 + 4);
  if ( (_DWORD)v1 == 1 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, 0x28uLL, 0x63727452u);
      if ( !PoolWithTag )
        return 0;
      v5 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL);
      *PoolWithTag = *(_OWORD *)v5;
      PoolWithTag[1] = *(_OWORD *)(v5 + 16);
      *((_QWORD *)PoolWithTag + 4) = *(_QWORD *)(v5 + 32);
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL) = PoolWithTag;
    }
    *(_DWORD *)(a1 + 4) = 3;
  }
  else
  {
    v6 = 0xFFFFFFFFLL;
    v7 = 0xFFFFFFFFLL;
    if ( (int)v1 + 8 >= (unsigned int)v1 )
      v7 = (unsigned int)(v1 + 8);
    v8 = 24 * v7;
    if ( v8 <= 0xFFFFFFFF )
      v6 = (unsigned int)v8;
    v9 = (char *)ExAllocatePoolWithTag(PagedPool, v6, 0x63727452u);
    if ( !v9 )
      return 0;
    v10 = *(const void **)(a1 + 48);
    *(_DWORD *)(a1 + 4) += 8;
    memmove(v9, v10, 24 * v1);
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)a1; i = (unsigned int)(i + 1) )
    {
      v12 = &v9[24 * i];
      v13 = *((_QWORD *)v12 + 2);
      if ( v13 )
        *(_QWORD *)(v13 + 8) = v12;
    }
    if ( (unsigned int)v1 > 3 )
      ExFreePoolWithTag(*(PVOID *)(a1 + 48), 0);
    *(_QWORD *)(a1 + 48) = v9;
  }
  memset((void *)(*(_QWORD *)(a1 + 48) + 24 * v1), 0, 24LL * (unsigned int)(*(_DWORD *)(a1 + 4) - v1));
  return 1;
}
