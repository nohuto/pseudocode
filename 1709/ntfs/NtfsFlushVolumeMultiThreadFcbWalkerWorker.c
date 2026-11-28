/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0041350
 * Callers:
 *     <none>
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000BAE0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000BE30 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C002E1C0 (__report_rangecheckfailure.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00EB10C (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01DB4B0 (NtfsCleanupFailedTransaction.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C01F39B8 (NtfsGetNextFcbTableEntry.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 a1)
{
  __int64 v2; // r13
  _BYTE *v3; // r14
  char v4; // si
  ULONG_PTR v5; // rax
  char v6; // r14
  char v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // esi
  int v11; // esi
  __int64 v12; // r8
  int v13; // ecx
  int v14; // eax
  __int64 i; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  unsigned int j; // eax
  signed __int32 v19; // eax
  int v20; // [rsp+34h] [rbp-374h] BYREF
  int v21; // [rsp+38h] [rbp-370h]
  char v22; // [rsp+3Ch] [rbp-36Ch]
  char v23; // [rsp+3Dh] [rbp-36Bh]
  char v24; // [rsp+3Eh] [rbp-36Ah]
  char v25; // [rsp+3Fh] [rbp-369h]
  int v26; // [rsp+40h] [rbp-368h]
  __int64 v27; // [rsp+48h] [rbp-360h]
  _BYTE *v28; // [rsp+58h] [rbp-350h]
  ULONG_PTR v29; // [rsp+60h] [rbp-348h]
  __int64 v30; // [rsp+68h] [rbp-340h]
  _BYTE v31[48]; // [rsp+80h] [rbp-328h] BYREF
  _BYTE v32[12]; // [rsp+B0h] [rbp-2F8h] BYREF
  int v33; // [rsp+BCh] [rbp-2ECh]
  _QWORD v34[65]; // [rsp+D8h] [rbp-2D0h]
  _QWORD v35[16]; // [rsp+2E0h] [rbp-C8h] BYREF
  __int64 v36; // [rsp+360h] [rbp-48h]
  __int64 v37; // [rsp+368h] [rbp-40h]

  memset(v31, 0, 0x28uLL);
  v27 = a1;
  v30 = *(_QWORD *)a1;
  v2 = v30;
  v20 = *(_DWORD *)(a1 + 100);
  v3 = v32;
  v28 = v32;
  v22 = 0;
  v4 = 0;
  v25 = 0;
  v21 = 16;
  v36 = 0LL;
  v37 = 0LL;
  memset(v35, 0, sizeof(v35));
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(0LL, (__int64)v32);
  NtfsSetIrpContextVcb((__int64)v32, v30);
  v33 |= 0x40000000u;
  v5 = NtfsInitializeTopLevelIrp((__int64)v31, 0, 0);
  v29 = v5;
  while ( !v4 )
  {
    NtfsUpdateIrpContextWithTopLevel((__int64)v3, v5);
    v6 = 0;
    v24 = 0;
    v7 = 1;
    v23 = 1;
    if ( !*(_DWORD *)(a1 + 96) )
    {
LABEL_4:
      while ( !v6 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a1 + 40));
        if ( *(_BYTE *)(a1 + 32) )
        {
          v35[0] = v35[15];
          v35[15] = 0LL;
          LOBYTE(v36) = HIBYTE(v37);
          HIBYTE(v37) = 0;
          if ( v35[0] )
            v35[1] = 0LL;
        }
        else
        {
          NtfsAcquireFcbTableShared(v8, v2);
          v10 = 0;
          v21 = 0;
          while ( v10 < 16 )
          {
            if ( v7 )
            {
              v35[v10] = NtfsGetNextFcbTableEntry(v2, a1 + 24);
              v7 = 0;
              v23 = 0;
            }
            else if ( v10 )
            {
              v35[v10] = NtfsGetNextFcbTableEntry(v2, a1 + 24);
            }
            else
            {
              v35[0] = v35[15];
              v35[15] = 0LL;
              HIBYTE(v37) = 0;
              LOBYTE(v36) = 1;
            }
            v9 = v35[v10];
            if ( !v9 )
            {
              *(_BYTE *)(a1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v36 + v10) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
              *((_BYTE *)&v36 + v10) = 1;
              a1 = v27;
              v10 = v21;
              v6 = v24;
              v7 = v23;
            }
            v21 = ++v10;
          }
          NtfsReleaseFcbTable(v9, v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 40));
        v11 = 0;
        v21 = 0;
        while ( v11 < 15 )
        {
          if ( *(_DWORD *)(a1 + 96) )
            goto LABEL_31;
          v12 = v35[v11];
          if ( !v12 )
          {
            v6 = 1;
            v24 = 1;
            goto LABEL_4;
          }
          BYTE1(v20) ^= (BYTE1(v20) ^ (4 * *((_BYTE *)&v36 + v11))) & 4;
          NtfsFlushVolumeFlushSingleFcb(
            (__int64)v32,
            v2,
            v12,
            (char *)&v20,
            *(_DWORD *)(a1 + 16),
            *(volatile signed __int32 **)(a1 + 8));
          *((_BYTE *)&v36 + v11++) = (v20 & 0x400) != 0;
          v21 = v11;
        }
      }
      v13 = 0;
      v21 = 0;
      while ( v13 < 16 )
      {
        v35[v13++] = 0LL;
        v21 = v13;
      }
    }
LABEL_31:
    v3 = v28;
    v14 = 0;
    v26 = 0;
    for ( i = 0LL; i < 16; ++i )
    {
      if ( *((_BYTE *)&v36 + i) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v35[i] + 28LL));
        if ( (unsigned __int64)i >= 0x10 )
          _report_rangecheckfailure();
        *((_BYTE *)&v36 + i) = 0;
        v14 = v26;
      }
      v26 = ++v14;
    }
    if ( (v20 & 0x2000) != 0 )
    {
      if ( v21 < 16 )
      {
        _mm_lfence();
        v16 = v35[v21];
        v17 = v16;
        if ( *(_WORD *)v16 != 1794 )
          v17 = *(_QWORD *)(v16 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v17 + 104));
        for ( j = 0; j < 2; ++j )
        {
          if ( *(_QWORD *)&v3[8 * j + 40] == v16 )
            v34[j] = 0LL;
        }
      }
      BYTE1(v20) &= ~0x20u;
    }
    if ( (v20 & 0x1000) != 0 )
    {
      if ( v21 < 16 )
        NtfsReleaseFcb((__int64)v3, v35[v21]);
      BYTE1(v20) &= ~0x10u;
    }
    NtfsCleanupIrpContext((__int64)v32, 1LL);
    v19 = _InterlockedExchangeAdd((volatile signed __int32 *)(v27 + 20), 0xFFFFFFFF);
    a1 = v27;
    if ( v19 == 1 )
      KeSetEvent((PRKEVENT)(v27 + 128), 0, 0);
    if ( v22 )
    {
      a1 = 0LL;
      v27 = 0LL;
      v4 = 1;
      v25 = 1;
    }
    else
    {
      KeWaitForSingleObject((PVOID)(a1 + 104), Executive, 0, 0, 0LL);
      v22 = 1;
      v4 = v25;
    }
    v5 = v29;
  }
  KeLeaveCriticalRegion();
}
