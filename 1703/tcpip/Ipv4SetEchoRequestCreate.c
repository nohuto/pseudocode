/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C00B971C
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C00B9670 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     IppMillisecondsToTicks @ 0x1C004CB28 (IppMillisecondsToTicks.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     IppStartEchoRequestTimer @ 0x1C00BA0D4 (IppStartEchoRequestTimer.c)
 *     IppInsertEchoRequest @ 0x1C00BA16C (IppInsertEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C00BA1C4 (IppFindEchoRequest.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C00BA234 (IppAllocateNetBufferListForEcho.c)
 *     IppGetCompartment @ 0x1C00BA2FC (IppGetCompartment.c)
 *     IppDereferenceEchoRequest @ 0x1C00BAEC0 (IppDereferenceEchoRequest.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  KSPIN_LOCK *v3; // rdi
  unsigned __int16 v4; // r12
  __int64 v5; // r15
  __int64 v6; // r8
  unsigned int *v7; // r14
  struct _MDL *v8; // rax
  struct _MDL *v9; // r13
  unsigned __int16 v11; // ax
  PVOID MappedSystemVa; // rax
  __int64 Compartment; // rax
  KSPIN_LOCK *PoolWithTag; // rax
  ULONG v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // edx
  ULONG v21; // ecx
  __int64 NetBufferListForEcho; // rax
  __int64 v23; // r12
  unsigned int v24; // ecx
  unsigned __int32 v25; // ecx
  unsigned int *v26; // rax
  unsigned int *v27; // r12
  unsigned int v28; // edx
  char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned __int64 v32; // rdi
  unsigned int v33; // eax
  unsigned __int64 v34; // r8
  _DWORD *v36; // rax
  _DWORD *v37; // rcx
  void *v38; // rcx
  char *v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  int v42; // edx
  unsigned int v43; // ecx
  signed int v44; // [rsp+50h] [rbp-258h]
  __int16 v45; // [rsp+54h] [rbp-254h]
  unsigned __int16 v46; // [rsp+54h] [rbp-254h]
  char v47; // [rsp+58h] [rbp-250h]
  char v48; // [rsp+59h] [rbp-24Fh]
  char v49; // [rsp+5Ah] [rbp-24Eh]
  unsigned __int16 v50; // [rsp+5Ch] [rbp-24Ch]
  __int64 v51; // [rsp+60h] [rbp-248h]
  unsigned __int16 v52; // [rsp+68h] [rbp-240h]
  struct _MDL *v53; // [rsp+70h] [rbp-238h]
  struct _MDL *Mdl; // [rsp+78h] [rbp-230h]
  PMDL MemoryDescriptorList; // [rsp+80h] [rbp-228h]
  void *Src; // [rsp+88h] [rbp-220h]
  __int64 v57; // [rsp+90h] [rbp-218h]
  int *v58; // [rsp+98h] [rbp-210h]
  unsigned int *P; // [rsp+A0h] [rbp-208h]
  KSPIN_LOCK *SpinLock; // [rsp+A8h] [rbp-200h]
  unsigned int *v61; // [rsp+B0h] [rbp-1F8h]
  __int64 v62; // [rsp+B8h] [rbp-1F0h]
  __int64 v63; // [rsp+D8h] [rbp-1D0h] BYREF
  __int64 v64; // [rsp+E0h] [rbp-1C8h]
  char v65[8]; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD v66[20]; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v67[35]; // [rsp+190h] [rbp-118h] BYREF
  unsigned int Size; // [rsp+2B0h] [rbp+8h]
  KIRQL Sizea; // [rsp+2B0h] [rbp+8h]
  int v71; // [rsp+2C8h] [rbp+20h]

  v3 = 0LL;
  v48 = 0;
  v49 = 0;
  v47 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v53 = 0LL;
  Src = 0LL;
  P = 0LL;
  v45 = 0;
  v57 = 0LL;
  v50 = 0;
  v4 = 0;
  v52 = 0;
  v58 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  memset(v67, 0, 0xE0uLL);
  v5 = 0LL;
  memset(v66, 0, 0x98uLL);
  v71 = 0;
  v7 = *(unsigned int **)(a1 + 32);
  if ( !v7 )
    goto LABEL_79;
  if ( !v7[7] )
    goto LABEL_79;
  v62 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v62 + 8) != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_79;
  if ( !*((_QWORD *)v7 + 2) || v7[6] > v7[1] )
  {
    v44 = -1073741811;
    goto LABEL_60;
  }
  if ( *v7 )
  {
    v8 = IoAllocateMdl(*((PVOID *)v7 + 1), *v7, 0, 1u, 0LL);
    Mdl = v8;
    if ( !v8 )
    {
      v44 = -1073741801;
      goto LABEL_60;
    }
    v9 = v8;
    MmProbeAndLockPages(v8, 1, IoReadAccess);
    v48 = 1;
    if ( !((v9->MdlFlags & 5) != 0
         ? v9->MappedSystemVa
         : MmMapLockedPagesSpecifyCache(v9, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      v44 = -1073741670;
      goto LABEL_60;
    }
  }
  v11 = *((_WORD *)v7 + 20);
  if ( v11 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v7 + 4), v11, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v44 = -1073741801;
      goto LABEL_60;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v49 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v44 = -1073741670;
      goto LABEL_60;
    }
    v50 = *((_WORD *)v7 + 20);
    v45 = ((v50 + 7) & 0xFFF8) + 16;
  }
  v53 = IoAllocateMdl(*((PVOID *)v7 + 2), v7[1], 0, 1u, 0LL);
  if ( !v53 )
  {
    v44 = -1073741801;
    goto LABEL_60;
  }
  MmProbeAndLockPages(v53, 1, IoWriteAccess);
  v47 = 1;
  LODWORD(v64) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, &v63);
  v58 = (int *)Compartment;
  if ( !Compartment )
    goto LABEL_79;
  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
  v3 = PoolWithTag;
  SpinLock = PoolWithTag;
  if ( !PoolWithTag )
  {
LABEL_81:
    v44 = -1073741670;
    goto LABEL_88;
  }
  memset(PoolWithTag, 0, 0xE8uLL);
  *((_DWORD *)v3 + 2) = 1;
  RtlInitializeTimerWheelEntry(0LL, v3 + 4, 0LL, 0LL);
  v3[3] = (KSPIN_LOCK)(v3 + 2);
  v3[2] = (KSPIN_LOCK)(v3 + 2);
  KeInitializeSpinLock(v3);
  v3[7] = (KSPIN_LOCK)v58;
  v3[9] = (KSPIN_LOCK)v53;
  v51 = 0LL;
  if ( *((_BYTE *)v7 + 53) )
  {
    if ( !Src )
    {
      v4 = 8;
      v52 = 8;
      v45 += 24;
      v51 = 1LL;
      goto LABEL_29;
    }
LABEL_79:
    v44 = -1073741811;
    goto LABEL_88;
  }
LABEL_29:
  v15 = *v7;
  v16 = *v7 + 8;
  v6 = 0xFFFFFFFFLL;
  if ( v16 >= *v7 )
    v6 = v16;
  v44 = v16 < v15 ? 0xC0000095 : 0;
  if ( v16 < v15 )
    goto LABEL_60;
  v17 = v6 + ((v50 + 3) & 0xFFFFFFFC);
  v18 = -1;
  if ( v17 >= (unsigned int)v6 )
    v18 = v6 + ((v50 + 3) & 0xFFFFFFFC);
  v44 = v17 < (unsigned int)v6 ? 0xC0000095 : 0;
  if ( v17 < (unsigned int)v6 )
    goto LABEL_60;
  v19 = v18 + v4;
  v6 = 0xFFFFFFFFLL;
  if ( v19 >= v18 )
    v6 = v19;
  v44 = v19 < v18 ? 0xC0000095 : 0;
  if ( v19 < v18 )
    goto LABEL_60;
  v20 = v6 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  v21 = -1;
  if ( v20 >= (unsigned int)v6 )
    v21 = v6 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
  v44 = v20 < (unsigned int)v6 ? 0xC0000095 : 0;
  if ( v20 < (unsigned int)v6 )
  {
LABEL_60:
    if ( v44 >= 0 )
      goto LABEL_61;
    goto LABEL_88;
  }
  NetBufferListForEcho = IppAllocateNetBufferListForEcho(v21);
  v23 = NetBufferListForEcho;
  v57 = NetBufferListForEcho;
  if ( !NetBufferListForEcho )
    goto LABEL_81;
  if ( *v7 )
  {
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v7, 0);
    RtlCopyBufferToMdl(
      *((_QWORD *)v7 + 1),
      *(_QWORD *)(*(_QWORD *)(v23 + 8) + 8LL),
      *(unsigned int *)(*(_QWORD *)(v23 + 8) + 16LL),
      *v7,
      v65);
  }
  v24 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17940));
  if ( v24 < 0x10000 )
  {
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17940), 0x10000u);
    v24 += 0x10000;
  }
  v25 = _byteswap_ulong(v24);
  *((_DWORD *)v3 + 16) = v25;
  HIDWORD(v67[27]) = v25;
  v61 = v7 + 16;
  v66[0] = v3[7];
  v66[8] = v7 + 16;
  LODWORD(v66[7]) = v7[12];
  if ( v7[15] )
  {
    LODWORD(v66[10]) = v7[11];
    v66[11] = v7 + 15;
  }
  v66[16] = *(_QWORD *)(a2 + 624);
  v66[17] = 0LL;
  v44 = IppJoinPath(a2, (__int64)v66);
  if ( v44 < 0 )
  {
    v71 = 13;
    goto LABEL_60;
  }
  v5 = v66[15];
  if ( *((_BYTE *)v7 + 56) )
    v45 += 24;
  v46 = v45 + 24;
  v26 = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v46, 0x20653449u);
  v27 = v26;
  P = v26;
  if ( !v26 )
    goto LABEL_81;
  memset(v26, 0, v46);
  Size = 0;
  if ( v52 )
  {
    *(_QWORD *)v27 = ((v52 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    v27[2] = *(_DWORD *)(a2 + 24);
    v27[3] = 1;
    Size = *v27;
    v27[4] = 134710017;
    v27[v51 + 4] = v7[16];
    v61 = **(unsigned int ***)(*(_QWORD *)v5 + 16LL);
  }
  if ( v50 )
  {
    *(_QWORD *)v27 = ((v50 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
    v27[2] = *(_DWORD *)(a2 + 24);
    v27[3] = 1;
    Size = *v27;
    memmove(v27 + 4, Src, v50);
  }
  if ( *((_BYTE *)v7 + 56) )
  {
    v39 = (char *)v27 + Size;
    *(_QWORD *)v39 = 24LL;
    *((_DWORD *)v39 + 2) = *(_DWORD *)(a2 + 24);
    *((_DWORD *)v39 + 3) = 14;
    v28 = *(_DWORD *)v39 + Size;
    *((_DWORD *)v39 + 4) = 1;
  }
  else
  {
    v28 = Size;
  }
  v29 = (char *)v27 + v28;
  *(_QWORD *)v29 = 24LL;
  *((_DWORD *)v29 + 2) = *(_DWORD *)(a2 + 24);
  *((_DWORD *)v29 + 3) = 21;
  *((_DWORD *)v29 + 4) = *((unsigned __int8 *)v7 + 52);
  *(_OWORD *)(v3 + 11) = *(_OWORD *)v62;
  *(_OWORD *)(v3 + 13) = *(_OWORD *)(v62 + 16);
  *((_OWORD *)v3 + 10) = *(_OWORD *)v7;
  *((_OWORD *)v3 + 11) = *((_OWORD *)v7 + 1);
  *((_OWORD *)v3 + 12) = *((_OWORD *)v7 + 2);
  *((_OWORD *)v3 + 13) = *((_OWORD *)v7 + 3);
  v3[28] = *((_QWORD *)v7 + 8);
  *((_DWORD *)v3 + 30) = 259;
  Sizea = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17912));
  if ( !IppFindEchoRequest(a2 + 17800, v30, v62) )
  {
    IppInsertEchoRequest(a2 + 17800, v31, v3);
    _InterlockedAdd((volatile signed __int32 *)v3 + 2, 1u);
    *((LARGE_INTEGER *)v3 + 10) = KeQueryPerformanceCounter(0LL);
    v32 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17928));
    v33 = IppMillisecondsToTicks(v7[7]);
    v34 = v32 / 0x1F4;
    v3 = SpinLock;
    IppStartEchoRequestTimer(a2, SpinLock, v34, v33);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17928));
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17912), Sizea);
    v67[0] = v57;
    LOBYTE(v67[27]) = 8;
    LOWORD(v67[7]) = 1;
    LODWORD(v67[19]) = v7[12];
    v67[20] = v61;
    v67[4] = v66[15];
    v67[10] = P;
    LODWORD(v67[9]) = v46;
    IppSendControl(0, a2, (__int64)v67);
    v44 = 0;
    goto LABEL_60;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17912), Sizea);
  v44 = -1073741270;
LABEL_88:
  if ( v57 )
  {
    *(_DWORD *)(v57 + 140) = v44;
    *((_DWORD *)v3 + 17) |= 2u;
    NetioDereferenceNetBufferList(v57, 0LL, v6);
  }
  else
  {
    if ( v53 )
    {
      if ( v47 )
        MmUnlockPages(v53);
      IoFreeMdl(v53);
    }
    if ( v3 )
      IppDereferenceEchoRequest(v3);
  }
  if ( (dword_1C01E4FD8 & 0x80000) != 0 )
  {
    v40 = 0LL;
    v41 = 0LL;
    v42 = 0;
    if ( v5 )
    {
      v40 = **(_QWORD **)(*(_QWORD *)v5 + 16LL);
      v41 = *(_QWORD *)(v5 + 16);
    }
    else if ( v7 )
    {
      v40 = (__int64)(v7 + 15);
      v41 = (__int64)(v7 + 16);
    }
    if ( v58 )
      v42 = *v58;
    LogEtwIcmpDrop(a2, 0, 8, BYTE1(v67[27]), v71, v44, v42, v40, v41);
  }
LABEL_61:
  if ( v5 )
  {
    *(_DWORD *)(v5 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v5 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 136), 0xFFFFFFFF) == 1 )
    {
      v36 = *(_DWORD **)(v5 + 216);
      if ( v36 )
      {
        v43 = *(_DWORD *)(v5 + 208);
        if ( v43 )
        {
          if ( !*(_BYTE *)(v5 + 128) && !v36[29] && v43 > v36[30] )
            --v36[33];
          --*(_DWORD *)(*(_QWORD *)(v5 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v5 + 216));
        *(_QWORD *)(v5 + 216) = 0LL;
      }
      v37 = *(_DWORD **)(v5 + 224);
      if ( v37 )
      {
        if ( *v37 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v37);
        }
        else if ( *v37 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v37);
        }
        *(_QWORD *)(v5 + 224) = 0LL;
      }
      if ( *(_QWORD *)v5 )
        IppDereferenceLocalAddress(*(_QWORD *)v5);
      v38 = *(void **)(v5 + 232);
      if ( v38 )
        ExFreePoolWithTag(v38, 0x676E7049u);
      FsbFree(v5);
    }
  }
  if ( Mdl )
  {
    if ( v48 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v49 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v44;
}
