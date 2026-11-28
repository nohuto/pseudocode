/*
 * XREFs of NtfsWriteBytes @ 0x1C000416C
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C003953C (NtfsZeroDaxRange.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsExtendDataStream @ 0x1C0117030 (NtfsExtendDataStream.c)
 *     NtfsSetSparse @ 0x1C01176F4 (NtfsSetSparse.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsInitializeIoContext @ 0x1C0004F60 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C000554C (NtfsFreeIoContext.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsBuildZeroMdl @ 0x1C0022BB8 (NtfsBuildZeroMdl.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, int a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  char *v7; // r13
  ULONG v10; // r15d
  __int64 v11; // rsi
  char v12; // r12
  ULONG v13; // r14d
  PIRP v14; // rax
  PIRP v15; // rdi
  struct _MDL *Mdl; // rax
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rax
  char *v21; // rcx
  struct _MDL *v22; // rcx
  char v23; // [rsp+32h] [rbp-C6h]
  int v24; // [rsp+34h] [rbp-C4h]
  int v25; // [rsp+38h] [rbp-C0h]
  int v26; // [rsp+48h] [rbp-B0h]
  __int64 v27; // [rsp+60h] [rbp-98h]
  _DWORD v28[34]; // [rsp+70h] [rbp-88h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+118h] [rbp+20h] BYREF

  StartingOffset = a4;
  v23 = *(_BYTE *)(a1 + 24);
  LOBYTE(v7) = 0;
  v10 = a6;
  v24 = a6;
  v25 = 0;
  v11 = 0LL;
  v28[0] = 0;
  memset(&v28[2], 0, 0x48uLL);
  v12 = 0;
  v26 = *(_DWORD *)(a1 + 8) | 1;
  v13 = v26;
  v27 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 8) = v26 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v28, 0LL);
  v14 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 240) + 8LL),
          Buffer,
          v10,
          &StartingOffset,
          0LL);
  v15 = v14;
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799144LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799144LL);
    goto LABEL_27;
  }
  --*((_BYTE *)v14 + 67);
  *((_QWORD *)v14 + 23) -= 72LL;
  v21 = Buffer;
  if ( Buffer )
    goto LABEL_16;
  v11 = NtfsBuildZeroMdl(0LL, v10);
  if ( !v11 )
  {
LABEL_27:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799171LL);
    Mdl = (struct _MDL *)NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799171LL);
    goto LABEL_30;
  }
  *((_QWORD *)v15 + 14) = 0LL;
  v12 = 1;
  while ( 1 )
  {
    v21 = Buffer;
LABEL_16:
    if ( !v10 )
      break;
    v13 = v10;
    if ( !v12 )
    {
      v7 = &v21[v24 - v10];
      do
      {
        Mdl = IoAllocateMdl(v7, v13, 0, 0, 0LL);
        v11 = (__int64)Mdl;
        if ( Mdl )
        {
LABEL_6:
          MmProbeAndLockPages(Mdl, *((_BYTE *)v15 + 64), IoReadAccess);
          LOBYTE(v7) = 1;
          goto LABEL_7;
        }
LABEL_30:
        v13 = (v13 >> 1) & 0x7FFFF000;
        if ( Mdl )
          goto LABEL_6;
      }
      while ( v13 > 0x1000 );
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799202LL);
      v18 = NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799202LL);
LABEL_35:
      v18 |= 4u;
      v25 = v18;
      goto LABEL_10;
    }
    v13 = *(_DWORD *)(v11 + 40);
    if ( v10 < v13 )
      v13 = v10;
LABEL_7:
    if ( !v12 )
      *((_QWORD *)v15 + 14) = &Buffer[v24 - v10];
    MmMdlPageContentsState(v11, 1LL);
    *((_QWORD *)v15 + 1) = v11;
    v17 = *((_QWORD *)v15 + 23);
    *(_QWORD *)(v17 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 240) + 8LL);
    *(_DWORD *)(v17 + 8) = v13;
    *(LARGE_INTEGER *)(v17 + 24) = StartingOffset;
    *(_BYTE *)(v17 + 2) |= a7;
    *(_BYTE *)(a1 + 24) = 4;
    v18 = v25;
    if ( (a7 & 0x100) != 0 )
      goto LABEL_35;
LABEL_10:
    NtfsNonCachedIo(a1, (_DWORD)v15, a3, v13, v18);
    v19 = *((unsigned int *)v15 + 12);
    if ( (int)v19 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v19, 799287LL);
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v15 + 12), 0, 0, 799287LL);
LABEL_39:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225705LL, 799291LL);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 799291LL);
      break;
    }
    v20 = v13;
    if ( *((_QWORD *)v15 + 7) != v13 )
      goto LABEL_39;
    if ( !v12 )
    {
      MmUnlockPages(*((PMDL *)v15 + 1));
      LOBYTE(v7) = 0;
      IoFreeMdl(*((PMDL *)v15 + 1));
      v20 = v13;
    }
    *((_QWORD *)v15 + 1) = 0LL;
    v10 -= v13;
    a6 = v10;
    StartingOffset.QuadPart += v20;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 168) = v27;
  *(_DWORD *)(a1 + 8) |= v26 & 0x80000030;
  *(_BYTE *)(a1 + 24) = v23;
  if ( !v12 )
  {
    v22 = (struct _MDL *)*((_QWORD *)v15 + 1);
    if ( v22 )
    {
      if ( (_BYTE)v7 )
        MmUnlockPages(v22);
      IoFreeMdl(*((PMDL *)v15 + 1));
    }
  }
  IoFreeIrp(v15);
  if ( v12 )
  {
    if ( (*(_BYTE *)(v11 + 10) & 5) == 1 )
      MmUnmapLockedPages(*(PVOID *)(v11 + 24), (PMDL)v11);
    IoFreeMdl((PMDL)v11);
  }
}
