/*
 * XREFs of CreateAttributeList @ 0x1C01121CC
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0111734 (SplitFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 */

void __fastcall CreateAttributeList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        SIZE_T NumberOfBytes,
        PVOID *a8)
{
  char *PoolWithTag; // r12
  char *v12; // r14
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 i; // rsi
  unsigned __int8 v16; // al
  __int64 v17; // rax
  size_t v18; // [rsp+28h] [rbp-80h]
  __int64 v19; // [rsp+50h] [rbp-58h]

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)NumberOfBytes, 0x4146744Eu);
  v12 = PoolWithTag;
  memset(PoolWithTag, 0, (unsigned int)NumberOfBytes);
  v13 = a3;
  v14 = *(_QWORD *)(a2 + 8);
  while ( v13 )
  {
    for ( i = v13 + *(unsigned __int16 *)(v13 + 20); *(_DWORD *)i != -1; i = v19 )
    {
      if ( i == a6 && a4 )
      {
        v19 = i;
        i = a4 + *(unsigned __int16 *)(a4 + 20);
        a4 = 0LL;
        *((_QWORD *)v12 + 2) = a5;
      }
      else
      {
        v19 = i + *(unsigned int *)(i + 4);
        *((_QWORD *)v12 + 2) = v14;
      }
      *(_DWORD *)v12 = *(_DWORD *)i;
      *((_WORD *)v12 + 2) = (2 * *(unsigned __int8 *)(i + 9) + 33) & 0xFFF8;
      v12[6] = *(_BYTE *)(i + 9);
      v12[7] = 26;
      *((_WORD *)v12 + 12) = *(_WORD *)(i + 14);
      *((_QWORD *)v12 + 1) = 0LL;
      if ( *(_BYTE *)(i + 8) == 1 )
        *((_QWORD *)v12 + 1) = *(_QWORD *)(i + 16);
      v16 = *(_BYTE *)(i + 9);
      if ( v16 )
        memmove(v12 + 26, (const void *)(i + *(unsigned __int16 *)(i + 10)), 2LL * v16);
      memset(
        &v12[2 * *(unsigned __int8 *)(i + 9) + 26],
        0,
        ((2LL * *(unsigned __int8 *)(i + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(i + 9) - 26);
      v12 += *((unsigned __int16 *)v12 + 2);
    }
    v17 = 0LL;
    if ( v13 == a3 )
      v17 = a4;
    v13 = v17;
    v14 = a5;
  }
  LODWORD(v18) = NumberOfBytes;
  NtfsCreateAttributeWithValue(a1, a2, 0x20u, 0LL, PoolWithTag, v18, 0, 0LL, 1, a8);
  ExFreePoolWithTag(PoolWithTag, 0);
}
