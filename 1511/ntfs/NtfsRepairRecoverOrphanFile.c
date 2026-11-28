/*
 * XREFs of NtfsRepairRecoverOrphanFile @ 0x1C0042834
 * Callers:
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     NtfsAddIndexEntry @ 0x1C00BA5C0 (NtfsAddIndexEntry.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsFindHighestIndexEntry @ 0x1C0128288 (NtfsFindHighestIndexEntry.c)
 *     NtfsInitializeIndexContext @ 0x1C0149E04 (NtfsInitializeIndexContext.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C01BD4F8 (NtfsRepairCheckpointCurrentTransaction.c)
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
  size_t v15; // [rsp+28h] [rbp-2C0h]
  char v16; // [rsp+50h] [rbp-298h]
  int v18[2]; // [rsp+70h] [rbp-278h]
  _QWORD *PoolWithTag; // [rsp+78h] [rbp-270h]
  _BYTE v20[96]; // [rsp+B0h] [rbp-238h] BYREF
  __int64 v21[46]; // [rsp+110h] [rbp-1D8h] BYREF
  int Src; // [rsp+280h] [rbp-68h] BYREF
  int v23; // [rsp+284h] [rbp-64h]
  _DWORD v24[2]; // [rsp+298h] [rbp-50h] BYREF

  v7 = a3;
  *(_QWORD *)v18 = a2;
  v9 = 0;
  v16 = 0;
  if ( !*a4 )
    goto LABEL_15;
  while ( *a4 != -1 )
  {
    ++*a4;
    if ( (*(_DWORD *)(a2 + 4) & 8) == 0 )
    {
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
      a2 = *(_QWORD *)v18;
    }
    if ( (*(_DWORD *)(a2 + 160) & 0x10000000) != 0 )
    {
      Src = 6881380;
      v23 = 6226034;
    }
    else
    {
      Src = 6881382;
      v23 = 6619244;
    }
    v24[0] = 6488110;
    v24[1] = 7012456;
    v10 = *a4;
    v11 = v24;
    for ( i = 4; i < 0xC; ++i )
    {
      *--v11 = a0123456789abcd[v10 & 0xF];
      v10 >>= 4;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x62uLL, 0x4846744Eu);
    memset(PoolWithTag, 0, 0x62uLL);
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL);
    *((_WORD *)PoolWithTag + 32) = 16;
    memmove((char *)PoolWithTag + 66, &Src, 0x20uLL);
    NtfsInitializeIndexContext(v21);
    v16 = 1;
    FindFirstIndexEntry(a1, a3, (int)PoolWithTag, (__int64)v21);
    if ( !(unsigned __int8)FindNextIndexEntry(a1, a3, 0, (__int64)v21, 0, 0LL) )
    {
      *(_OWORD *)(PoolWithTag + 1) = *(_OWORD *)(*(_QWORD *)v18 + 112LL);
      *(_OWORD *)(PoolWithTag + 3) = *(_OWORD *)(*(_QWORD *)v18 + 128LL);
      *(_OWORD *)(PoolWithTag + 5) = *(_OWORD *)(*(_QWORD *)v18 + 144LL);
      PoolWithTag[7] = *(_QWORD *)(*(_QWORD *)v18 + 160LL);
      memset(v20, 0, 0x58uLL);
      LODWORD(v15) = 2 * *((unsigned __int8 *)PoolWithTag + 64) + 66;
      NtfsCreateAttributeWithValue(a1, v18[0], 48, 0, (__int64)PoolWithTag, v15, 0, *(_QWORD *)(a3 + 168) + 8LL, 1, v20);
      NtfsCleanupAttributeContext(v13, v20);
      NtfsAddIndexEntry(a1, a3, (_DWORD)PoolWithTag, *(_QWORD *)v18 + 8LL, (__int64)v21, 0LL);
      *(_DWORD *)(a5 + 12) |= 1u;
      *(_QWORD *)(a5 + 96) |= 0x1000000uLL;
      *(_QWORD *)(a6 + 112) |= 0x400uLL;
      NtfsRepairCheckpointCurrentTransaction(a1, a6, a5);
      ++*(_WORD *)(*(_QWORD *)v18 + 172LL);
      ++*(_WORD *)(*(_QWORD *)v18 + 174LL);
      goto LABEL_18;
    }
    NtfsCleanupIndexContext(a1, v21);
    v16 = 0;
    v7 = a3;
LABEL_15:
    NtfsFindHighestIndexEntry(a1, v7);
    a2 = *(_QWORD *)v18;
  }
  *(_QWORD *)(a5 + 96) |= 0x1000000000000uLL;
  *(_QWORD *)(a6 + 112) |= 0x40000040uLL;
  v9 = -1073739762;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073739762, 3026391);
LABEL_18:
  if ( v16 )
    NtfsCleanupIndexContext(a1, v21);
  return v9;
}
