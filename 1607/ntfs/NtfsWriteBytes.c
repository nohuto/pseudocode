/*
 * XREFs of NtfsWriteBytes @ 0x1C001680C
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C0035A5C (NtfsZeroDaxRange.c)
 *     NtfsSetSparse @ 0x1C009CCE0 (NtfsSetSparse.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00E4F54 (NtfsAllocateClustersPriv.c)
 *     NtfsExtendDataStream @ 0x1C010EEA0 (NtfsExtendDataStream.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 *     NtfsInitializeIoContext @ 0x1C0017740 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0017CD8 (NtfsFreeIoContext.c)
 *     NtfsBuildZeroMdl @ 0x1C0022438 (NtfsBuildZeroMdl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  char v9; // r13
  ULONG v10; // r15d
  __int64 v11; // rsi
  char v12; // r12
  PIRP v13; // rax
  PIRP v14; // rdi
  ULONG v15; // r14d
  char *v16; // r13
  struct _MDL *Mdl; // rax
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v21; // rax
  char *v22; // rcx
  struct _MDL *v23; // rcx
  char v24; // [rsp+32h] [rbp-C6h]
  int v25; // [rsp+34h] [rbp-C4h]
  int v26; // [rsp+38h] [rbp-C0h]
  int v27; // [rsp+48h] [rbp-B0h]
  __int64 v28; // [rsp+60h] [rbp-98h]
  _DWORD v29[34]; // [rsp+70h] [rbp-88h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+118h] [rbp+20h] BYREF

  StartingOffset = a4;
  v24 = *(_BYTE *)(a1 + 24);
  v9 = 0;
  v10 = a6;
  v25 = a6;
  v26 = 0;
  v11 = 0LL;
  v29[0] = 0;
  memset(&v29[2], 0, 0x48uLL);
  v12 = 0;
  v27 = *(_DWORD *)(a1 + 8) | 1;
  v28 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 8) = v27 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v29, 0LL);
  v13 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 240) + 8LL),
          Buffer,
          v10,
          &StartingOffset,
          0LL);
  v14 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799195LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799195LL);
  }
  --*((_BYTE *)v13 + 67);
  *((_QWORD *)v13 + 23) -= 72LL;
  v22 = Buffer;
  if ( Buffer )
    goto LABEL_17;
  v11 = NtfsBuildZeroMdl(0LL, v10);
  if ( !v11 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799222LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799222LL);
  }
  *((_QWORD *)v14 + 14) = 0LL;
  v12 = 1;
  while ( 1 )
  {
    v22 = Buffer;
LABEL_17:
    if ( !v10 )
      break;
    v15 = v10;
    if ( v12 )
    {
      v15 = *(_DWORD *)(v11 + 40);
      if ( v10 < v15 )
        v15 = v10;
    }
    else
    {
      v16 = &v22[v25 - v10];
      while ( 1 )
      {
        Mdl = IoAllocateMdl(v16, v15, 0, 0, 0LL);
        v11 = (__int64)Mdl;
        if ( Mdl )
          break;
        v15 = (v15 >> 1) & 0x7FFFF000;
        if ( v15 <= 0x1000 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799253LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799253LL);
        }
      }
      MmProbeAndLockPages(Mdl, *((_BYTE *)v14 + 64), IoReadAccess);
      v9 = 1;
    }
    if ( !v12 )
      *((_QWORD *)v14 + 14) = &Buffer[v25 - v10];
    MmMdlPageContentsState(v11, 1LL);
    *((_QWORD *)v14 + 1) = v11;
    v18 = *((_QWORD *)v14 + 23);
    *(_QWORD *)(v18 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 240) + 8LL);
    *(_DWORD *)(v18 + 8) = v15;
    *(LARGE_INTEGER *)(v18 + 24) = StartingOffset;
    *(_BYTE *)(v18 + 2) |= a7;
    *(_BYTE *)(a1 + 24) = 4;
    v19 = v26;
    if ( (a7 & 0x100) != 0 )
    {
      v19 = v26 | 4;
      v26 |= 4u;
    }
    NtfsNonCachedIo(a1, v14, a3, StartingOffset.QuadPart, v15, v19);
    v20 = *((unsigned int *)v14 + 12);
    if ( (int)v20 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v20, 799338LL);
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v14 + 12), 0, 0, 799338LL);
    }
    v21 = v15;
    if ( *((_QWORD *)v14 + 7) != v15 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225705LL, 799342LL);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 799342LL);
    }
    if ( !v12 )
    {
      MmUnlockPages(*((PMDL *)v14 + 1));
      v9 = 0;
      IoFreeMdl(*((PMDL *)v14 + 1));
      v21 = v15;
    }
    *((_QWORD *)v14 + 1) = 0LL;
    v10 -= v15;
    a6 = v10;
    StartingOffset.QuadPart += v21;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 168) = v28;
  *(_DWORD *)(a1 + 8) |= v27 & 0x80000030;
  *(_BYTE *)(a1 + 24) = v24;
  if ( !v12 )
  {
    v23 = (struct _MDL *)*((_QWORD *)v14 + 1);
    if ( v23 )
    {
      if ( v9 )
        MmUnlockPages(v23);
      IoFreeMdl(*((PMDL *)v14 + 1));
    }
  }
  IoFreeIrp(v14);
  if ( v12 )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) == 1 )
      MmUnmapLockedPages(*(PVOID *)(v11 + 24), (PMDL)v11);
    IoFreeMdl((PMDL)v11);
  }
}
