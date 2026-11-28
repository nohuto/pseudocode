/*
 * XREFs of CreateAttributeList @ 0x1C0116470
 * Callers:
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C017A048 (SplitFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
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
  char *PoolWithTag; // r14
  char *v12; // rsi
  __int64 v13; // r15
  __int64 v14; // rbx
  __int64 i; // rax
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // r13
  unsigned __int8 v19; // al
  SIZE_T v20; // [rsp+28h] [rbp-70h]

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)NumberOfBytes, 0x4146744Eu);
  v12 = PoolWithTag;
  memset(PoolWithTag, 0, (unsigned int)NumberOfBytes);
  v13 = a3;
  v14 = *(_QWORD *)(a2 + 8);
  for ( i = a5; ; v14 = i )
  {
    v16 = 0LL;
    if ( !v13 )
      break;
    v17 = v13 + *(unsigned __int16 *)(v13 + 20);
    while ( *(_DWORD *)v17 != -1 )
    {
      if ( v17 == a6 && a4 )
      {
        v18 = v17;
        v17 = a4 + *(unsigned __int16 *)(a4 + 20);
        a4 = 0LL;
        *((_QWORD *)v12 + 2) = i;
      }
      else
      {
        v18 = v17 + *(unsigned int *)(v17 + 4);
        *((_QWORD *)v12 + 2) = v14;
      }
      *(_DWORD *)v12 = *(_DWORD *)v17;
      *((_WORD *)v12 + 2) = (2 * *(unsigned __int8 *)(v17 + 9) + 33) & 0xFFF8;
      v12[6] = *(_BYTE *)(v17 + 9);
      v12[7] = 26;
      *((_WORD *)v12 + 12) = *(_WORD *)(v17 + 14);
      *((_QWORD *)v12 + 1) = 0LL;
      if ( *(_BYTE *)(v17 + 8) == 1 )
        *((_QWORD *)v12 + 1) = *(_QWORD *)(v17 + 16);
      v19 = *(_BYTE *)(v17 + 9);
      if ( v19 )
        memmove(v12 + 26, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), 2LL * v19);
      memset(
        &v12[2 * *(unsigned __int8 *)(v17 + 9) + 26],
        0,
        ((2LL * *(unsigned __int8 *)(v17 + 9) + 33) & 0xFFFFFFFFFFFFFFF8uLL) - 2LL * *(unsigned __int8 *)(v17 + 9) - 26);
      v12 += *((unsigned __int16 *)v12 + 2);
      v17 = v18;
      i = a5;
      v16 = 0LL;
    }
    if ( v13 == a3 )
      v16 = a4;
    v13 = v16;
  }
  LODWORD(v20) = NumberOfBytes;
  NtfsCreateAttributeWithValue(a1, a2, 0x20u, 0LL, PoolWithTag, v20, 0, 0LL, 1, a8);
  ExFreePoolWithTag(PoolWithTag, 0);
}
