/*
 * XREFs of NtfsWriteBytes @ 0x1C0026520
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C003D344 (NtfsZeroDaxRange.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsSetSparse @ 0x1C01133AC (NtfsSetSparse.c)
 *     NtfsExtendDataStream @ 0x1C01405E8 (NtfsExtendDataStream.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFreeIoContext @ 0x1C00063BC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C0007DC0 (NtfsInitializeIoContext.c)
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 *     NtfsBuildZeroMdl @ 0x1C0026A48 (NtfsBuildZeroMdl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  __int64 v10; // rsi
  char v11; // r12
  char *v12; // r13
  PIRP v13; // rax
  __int64 v14; // rcx
  PIRP v15; // rdi
  ULONG v16; // r14d
  __int64 v17; // rdx
  __int16 v18; // ax
  bool v19; // cf
  int v20; // eax
  __int64 v21; // rdx
  char *v22; // r13
  struct _MDL *Mdl; // rax
  struct _MDL *v24; // rcx
  char v25; // [rsp+30h] [rbp-C8h]
  char v26; // [rsp+32h] [rbp-C6h]
  int v27; // [rsp+34h] [rbp-C4h]
  int v28; // [rsp+38h] [rbp-C0h]
  int v29; // [rsp+48h] [rbp-B0h]
  __int64 v30; // [rsp+60h] [rbp-98h]
  _DWORD v31[34]; // [rsp+70h] [rbp-88h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+118h] [rbp+20h] BYREF

  StartingOffset = a4;
  v26 = *(_BYTE *)(a1 + 24);
  v25 = 0;
  v9 = a6;
  v27 = a6;
  v28 = 0;
  v10 = 0LL;
  v31[0] = 0;
  memset(&v31[2], 0, 0x48uLL);
  v11 = 0;
  v29 = *(_DWORD *)(a1 + 8) | 1;
  v30 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 8) = v29 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, (__int64)v31, 0);
  v12 = Buffer;
  v13 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 240) + 8LL),
          Buffer,
          v9,
          &StartingOffset,
          0LL);
  v15 = v13;
  if ( !v13 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799338LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799338LL);
  }
  --*((_BYTE *)v13 + 67);
  *((_QWORD *)v13 + 23) -= 72LL;
  if ( !v12 )
  {
    v10 = NtfsBuildZeroMdl(v14, v9);
    if ( !v10 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799365LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799365LL);
    }
    *((_QWORD *)v15 + 14) = 0LL;
    v11 = 1;
  }
  while ( v9 )
  {
    v16 = v9;
    if ( v11 )
    {
      v16 = *(_DWORD *)(v10 + 40);
      if ( v9 < v16 )
        v16 = v9;
    }
    else
    {
      v22 = &v12[v27 - v9];
      while ( 1 )
      {
        Mdl = IoAllocateMdl(v22, v16, 0, 0, 0LL);
        v10 = (__int64)Mdl;
        if ( Mdl )
          break;
        v16 = (v16 >> 1) & 0x7FFFF000;
        if ( v16 <= 0x1000 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799396LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799396LL);
        }
      }
      MmProbeAndLockPages(Mdl, *((_BYTE *)v15 + 64), IoReadAccess);
      v25 = 1;
      v12 = Buffer;
    }
    if ( !v11 )
      *((_QWORD *)v15 + 14) = &v12[v27 - v9];
    MmMdlPageContentsState(v10, 1LL);
    *((_QWORD *)v15 + 1) = v10;
    v17 = *((_QWORD *)v15 + 23);
    *(_QWORD *)(v17 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 240) + 8LL);
    *(_DWORD *)(v17 + 8) = v16;
    *(LARGE_INTEGER *)(v17 + 24) = StartingOffset;
    v18 = a7;
    *(_BYTE *)(v17 + 2) |= a7;
    *(_BYTE *)(a1 + 24) = 4;
    v19 = (v18 & 0x100) != 0;
    v20 = v28;
    if ( v19 )
    {
      v20 = v28 | 4;
      v28 |= 4u;
    }
    NtfsNonCachedIo(a1, v15, a3, (LARGE_INTEGER *)StartingOffset.QuadPart, v16, v20);
    v21 = *((unsigned int *)v15 + 12);
    if ( (int)v21 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v21, 799481LL);
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v15 + 12), 0, 0, 799481LL);
    }
    if ( *((_QWORD *)v15 + 7) != v16 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225705LL, 799485LL);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 799485LL);
    }
    if ( !v11 )
    {
      MmUnlockPages(*((PMDL *)v15 + 1));
      v25 = 0;
      IoFreeMdl(*((PMDL *)v15 + 1));
    }
    *((_QWORD *)v15 + 1) = 0LL;
    v9 -= v16;
    a6 = v9;
    StartingOffset.QuadPart += v16;
    v12 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 168) = v30;
  *(_DWORD *)(a1 + 8) |= v29 & 0x80000030;
  *(_BYTE *)(a1 + 24) = v26;
  if ( !v11 )
  {
    v24 = (struct _MDL *)*((_QWORD *)v15 + 1);
    if ( v24 )
    {
      if ( v25 )
        MmUnlockPages(v24);
      IoFreeMdl(*((PMDL *)v15 + 1));
    }
  }
  IoFreeIrp(v15);
  if ( v11 )
  {
    if ( (*(_BYTE *)(v10 + 10) & 5) == 1 )
      MmUnmapLockedPages(*(PVOID *)(v10 + 24), (PMDL)v10);
    IoFreeMdl((PMDL)v10);
  }
}
