/*
 * XREFs of NtfsInitializeViewIndexSearchKey @ 0x1C012A4C0
 * Callers:
 *     NtfsQueryViewIndex @ 0x1C01297E4 (NtfsQueryViewIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

__int64 __fastcall NtfsInitializeViewIndexSearchKey(
        __int64 a1,
        int a2,
        const void **a3,
        unsigned int a4,
        int a5,
        __int64 a6,
        unsigned __int32 *a7)
{
  unsigned int v7; // edi
  size_t v9; // r14
  PVOID v12; // rcx
  __int64 v13; // r8
  unsigned __int32 v14; // ebx
  PVOID PoolWithTag; // rax
  char v17; // al
  __int64 v18; // r8

  v7 = 0;
  v9 = a4;
  if ( a5 || a3 || (*(_DWORD *)(a6 + 4) & 0x100) == 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a6 + 4), 0xFFFFFEFF);
    if ( a3 )
    {
      if ( *(unsigned __int16 *)a3 > a4 )
        LODWORD(v9) = *(unsigned __int16 *)a3;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)v9, 0x7646744Eu);
      *(_QWORD *)(a1 + 8) = PoolWithTag;
      memset(PoolWithTag, 0, (unsigned int)v9);
      memmove(*(void **)(a1 + 8), a3[1], *(unsigned __int16 *)a3);
      v17 = NtfsStatusDebugFlags;
      v14 = -1073741809;
      *(_DWORD *)a1 = v9;
      if ( !v17 )
        goto LABEL_8;
      v18 = 2952725LL;
      goto LABEL_18;
    }
    v12 = ExAllocatePoolWithTag((POOL_TYPE)17, a4, 0x7646744Eu);
    *(_QWORD *)(a1 + 8) = v12;
    *(_DWORD *)a1 = v9;
    if ( !a5 )
    {
      v13 = *(_QWORD *)(a6 + 152);
      if ( v13 )
      {
        memmove(v12, *(const void **)((v13 & -(__int64)((*(_DWORD *)(a6 + 4) & 0x1000000) != 0)) + 0x178), v9);
        v14 = -2147483642;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_8:
          *a7 = v14;
          return v7;
        }
        v18 = 2952799LL;
LABEL_18:
        NtfsStatusTraceAndDebugInternal(0LL, v14, v18);
        goto LABEL_8;
      }
    }
    memset(v12, 0, v9);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 2952754LL);
    *a7 = -1073741809;
    if ( a2 == 32 )
      **(_DWORD **)(a1 + 8) = 256;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0x80000006, 2952675LL);
    return (unsigned int)-2147483642;
  }
  return v7;
}
