/*
 * XREFs of NtfsRepairRecoverOrphanFile @ 0x1C0042824
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsAddIndexEntry @ 0x1C00E02A4 (NtfsAddIndexEntry.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsFindHighestIndexEntry @ 0x1C012C9D8 (NtfsFindHighestIndexEntry.c)
 *     NtfsInitializeIndexContext @ 0x1C014B444 (NtfsInitializeIndexContext.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01BBB80 (NtfsRepairCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsRepairRecoverOrphanFile(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        __int64 a5,
        __int64 a6)
{
  int v7; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  _WORD *v11; // r8
  unsigned int i; // ecx
  __int64 v13; // rcx
  SIZE_T v15; // [rsp+28h] [rbp-2C0h]
  int v16; // [rsp+40h] [rbp-2A8h]
  char v17; // [rsp+50h] [rbp-298h]
  int v19[2]; // [rsp+70h] [rbp-278h]
  _QWORD *PoolWithTag; // [rsp+78h] [rbp-270h]
  _BYTE v21[96]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v22[46]; // [rsp+110h] [rbp-1D8h] BYREF
  int Src; // [rsp+280h] [rbp-68h] BYREF
  int v24; // [rsp+284h] [rbp-64h]
  _DWORD v25[2]; // [rsp+298h] [rbp-50h] BYREF

  v7 = a3;
  *(_QWORD *)v19 = a2;
  v9 = 0;
  v17 = 0;
  if ( !*a4 )
    goto LABEL_15;
  while ( *a4 != -1 )
  {
    ++*a4;
    if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      a2 = *(_QWORD *)v19;
    }
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      Src = 6881380;
      v24 = 6226034;
    }
    else
    {
      Src = 6881382;
      v24 = 6619244;
    }
    v25[0] = 6488110;
    v25[1] = 7012456;
    v10 = *a4;
    v11 = v25;
    for ( i = 4; i < 0xC; ++i )
    {
      *--v11 = HexTable[v10 & 0xF];
      v10 >>= 4;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x62uLL, 0x4846744Eu);
    memset(PoolWithTag, 0, 0x62uLL);
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *((_WORD *)PoolWithTag + 32) = 16;
    memmove((char *)PoolWithTag + 66, &Src, 0x20uLL);
    NtfsInitializeIndexContext(v22);
    v17 = 1;
    FindFirstIndexEntry(a1, a3, (int)PoolWithTag, (__int64)v22);
    if ( !(unsigned __int8)FindNextIndexEntry(a1, a3, 0, (__int64)v22, 0, 0LL) )
    {
      *(_OWORD *)(PoolWithTag + 1) = *(_OWORD *)(*(_QWORD *)v19 + 112LL);
      *(_OWORD *)(PoolWithTag + 3) = *(_OWORD *)(*(_QWORD *)v19 + 128LL);
      *(_OWORD *)(PoolWithTag + 5) = *(_OWORD *)(*(_QWORD *)v19 + 144LL);
      PoolWithTag[7] = *(_QWORD *)(*(_QWORD *)v19 + 160LL);
      memset(v21, 0, 0x58uLL);
      LOBYTE(v16) = 1;
      LODWORD(v15) = 2 * *((unsigned __int8 *)PoolWithTag + 64) + 66;
      NtfsCreateAttributeWithValue(a1, v19[0], 48, 0LL, PoolWithTag, v15, 0, *(_QWORD *)(a3 + 168) + 8LL, v16, v21);
      NtfsCleanupAttributeContext(v13, v21);
      NtfsAddIndexEntry(a1, a3, (int)PoolWithTag, *(_QWORD *)v19 + 8LL, (__int64)v22, 0LL);
      *(_DWORD *)(a5 + 12) |= 1u;
      *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
      *(_QWORD *)(a6 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a6, a5);
      ++*(_WORD *)(*(_QWORD *)v19 + 172LL);
      ++*(_WORD *)(*(_QWORD *)v19 + 174LL);
      goto LABEL_18;
    }
    NtfsCleanupIndexContext(a1, v22);
    v17 = 0;
    v7 = a3;
LABEL_15:
    NtfsFindHighestIndexEntry(a1, v7);
    a2 = *(_QWORD *)v19;
  }
  *(_QWORD *)(a5 + 96) |= 0x1000000000000uLL;
  *(_QWORD *)(a6 + 112) |= 0x40000040uLL;
  v9 = -1073739762;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000080E, 3026526LL);
LABEL_18:
  if ( v17 )
    NtfsCleanupIndexContext(a1, v22);
  return v9;
}
