/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C0192C7C
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C0192B50 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C002901C (IppSendControl.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppStartEchoRequestTimer @ 0x1C0176E88 (IppStartEchoRequestTimer.c)
 *     IppGetCompartment @ 0x1C0178E30 (IppGetCompartment.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C018575C (IppAllocateNetBufferListForEcho.c)
 *     IppDereferenceEchoRequest @ 0x1C01859E4 (IppDereferenceEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C0192784 (IppFindEchoRequest.c)
 *     IppInsertEchoRequest @ 0x1C0192810 (IppInsertEchoRequest.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  unsigned __int16 v4; // r12
  __int64 v5; // r15
  unsigned int *v6; // r14
  unsigned __int16 v8; // ax
  PVOID MappedSystemVa; // rax
  KSPIN_LOCK *PoolWithTag; // rax
  ULONG v11; // edx
  unsigned int v12; // ecx
  unsigned int v13; // r8d
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // r8d
  unsigned int v18; // edx
  ULONG v19; // ecx
  __int64 NetBufferListForEcho; // rax
  __int64 v21; // r12
  unsigned int v22; // ecx
  unsigned __int32 v23; // ecx
  __int16 v24; // dx
  _DWORD *v25; // rax
  _DWORD *v26; // r12
  char *v27; // rcx
  unsigned int v28; // edx
  char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned __int64 v32; // rdi
  int v33; // eax
  unsigned __int64 v34; // r8
  __int128 *v35; // rax
  __int128 *v36; // rcx
  volatile signed __int32 v37; // edx
  _DWORD *v38; // rax
  unsigned int v39; // ecx
  _DWORD *v40; // rcx
  void *v41; // rcx
  signed int v43; // [rsp+50h] [rbp-258h]
  char v44; // [rsp+54h] [rbp-254h]
  char v45; // [rsp+55h] [rbp-253h]
  char v46; // [rsp+56h] [rbp-252h]
  __int16 v47; // [rsp+58h] [rbp-250h]
  unsigned __int16 v48; // [rsp+5Ch] [rbp-24Ch]
  char v49; // [rsp+60h] [rbp-248h]
  unsigned __int16 v50; // [rsp+64h] [rbp-244h]
  struct _MDL *Mdl; // [rsp+68h] [rbp-240h]
  PMDL MemoryDescriptorList; // [rsp+70h] [rbp-238h]
  PMDL v53; // [rsp+78h] [rbp-230h]
  void *Src; // [rsp+80h] [rbp-228h]
  __int64 v55; // [rsp+88h] [rbp-220h]
  volatile signed __int32 *Compartment; // [rsp+90h] [rbp-218h]
  PVOID P; // [rsp+98h] [rbp-210h]
  KSPIN_LOCK *SpinLock; // [rsp+A0h] [rbp-208h]
  unsigned int *v59; // [rsp+A8h] [rbp-200h]
  SIZE_T Size; // [rsp+B0h] [rbp-1F8h]
  __int64 v61; // [rsp+C0h] [rbp-1E8h]
  __int64 v62; // [rsp+D8h] [rbp-1D0h] BYREF
  __int64 v63; // [rsp+E0h] [rbp-1C8h]
  char v64[8]; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD v65[20]; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v66[35]; // [rsp+190h] [rbp-118h] BYREF
  unsigned int NewIrql; // [rsp+2B0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2B0h] [rbp+8h]
  unsigned __int16 v70; // [rsp+2C8h] [rbp+20h]

  v3 = 0LL;
  v45 = 0;
  v46 = 0;
  v44 = 0;
  MemoryDescriptorList = 0LL;
  v53 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  P = 0LL;
  v47 = 0;
  v55 = 0LL;
  v48 = 0;
  v50 = 0;
  v4 = 0;
  v70 = 0;
  Compartment = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  memset(v66, 0, 0xE0uLL);
  v5 = 0LL;
  memset(v65, 0, 0x98uLL);
  v49 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_2;
  if ( !v6[7] )
    goto LABEL_2;
  v61 = *(_QWORD *)(a1 + 16);
  if ( *(_DWORD *)(v61 + 8) != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_2;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v43 = -1073741811;
    goto LABEL_68;
  }
  if ( *v6 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v43 = -1073741801;
      goto LABEL_68;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v45 = 1;
    if ( !((MemoryDescriptorList->MdlFlags & 5) != 0
         ? MemoryDescriptorList->MappedSystemVa
         : MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u)) )
    {
      v43 = -1073741670;
      goto LABEL_68;
    }
  }
  v8 = *((_WORD *)v6 + 20);
  if ( v8 )
  {
    v53 = IoAllocateMdl(*((PVOID *)v6 + 4), v8, 0, 1u, 0LL);
    if ( !v53 )
    {
      v43 = -1073741801;
      goto LABEL_68;
    }
    MmProbeAndLockPages(v53, 1, IoReadAccess);
    v46 = 1;
    if ( (v53->MdlFlags & 5) != 0 )
      MappedSystemVa = v53->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v53, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v43 = -1073741670;
      goto LABEL_68;
    }
    v48 = *((_WORD *)v6 + 20);
    v47 = ((v48 + 7) & 0xFFF8) + 16;
    v4 = 0;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !Mdl )
  {
    v43 = -1073741801;
    goto LABEL_68;
  }
  MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
  v44 = 1;
  LODWORD(v63) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, (__int64)&v62);
  if ( !Compartment )
    goto LABEL_2;
  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
  v3 = (__int64)PoolWithTag;
  SpinLock = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0xE8uLL);
    *(_DWORD *)(v3 + 8) = 1;
    RtlInitializeTimerWheelEntry(0LL, v3 + 32, 0LL, 0LL);
    *(_QWORD *)(v3 + 24) = v3 + 16;
    *(_QWORD *)(v3 + 16) = v3 + 16;
    KeInitializeSpinLock((PKSPIN_LOCK)v3);
    *(_QWORD *)(v3 + 56) = Compartment;
    *(_QWORD *)(v3 + 72) = Mdl;
    if ( !*((_BYTE *)v6 + 53) )
      goto LABEL_33;
    if ( !Src )
    {
      v50 = 1;
      v4 = 8;
      v70 = 8;
      v47 += 24;
LABEL_33:
      v11 = *v6;
      v12 = *v6 + 8;
      v13 = -1;
      if ( v12 >= *v6 )
        v13 = *v6 + 8;
      v43 = v12 < v11 ? 0xC0000095 : 0;
      if ( v12 >= v11 )
      {
        v14 = v13 + ((v48 + 3) & 0xFFFFFFFC);
        v15 = -1;
        if ( v14 >= v13 )
          v15 = v13 + ((v48 + 3) & 0xFFFFFFFC);
        v43 = v14 < v13 ? 0xC0000095 : 0;
        if ( v14 >= v13 )
        {
          v16 = v15 + v4;
          v17 = -1;
          if ( v16 >= v15 )
            v17 = v15 + v4;
          v43 = v16 < v15 ? 0xC0000095 : 0;
          if ( v16 >= v15 )
          {
            v18 = v17 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
            v19 = -1;
            if ( v18 >= v17 )
              v19 = v17 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
            v43 = v18 < v17 ? 0xC0000095 : 0;
            if ( v18 >= v17 )
            {
              NetBufferListForEcho = IppAllocateNetBufferListForEcho(v19, (__int64)Ipv6SendEchoRequestComplete, v3);
              v21 = NetBufferListForEcho;
              v55 = NetBufferListForEcho;
              if ( !NetBufferListForEcho )
                goto LABEL_29;
              if ( *v6 )
              {
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
                RtlCopyBufferToMdl(
                  *((_QWORD *)v6 + 1),
                  *(_QWORD *)(*(_QWORD *)(v21 + 8) + 8LL),
                  *(unsigned int *)(*(_QWORD *)(v21 + 8) + 16LL),
                  *v6,
                  v64);
              }
              v22 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17932));
              if ( v22 < 0x10000 )
              {
                _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17932), 0x10000u);
                v22 += 0x10000;
              }
              v23 = _byteswap_ulong(v22);
              *(_DWORD *)(v3 + 64) = v23;
              HIDWORD(v66[27]) = v23;
              v59 = v6 + 16;
              v65[0] = *(_QWORD *)(v3 + 56);
              v65[8] = v6 + 16;
              LODWORD(v65[7]) = v6[12];
              if ( v6[15] )
              {
                LODWORD(v65[10]) = v6[11];
                v65[11] = v6 + 15;
              }
              v65[16] = *(_QWORD *)(a2 + 624);
              v65[17] = 0LL;
              v43 = IppJoinPath(a2, (__int64)v65);
              if ( v43 >= 0 )
              {
                v5 = v65[15];
                v24 = v47 + 24;
                if ( !*((_BYTE *)v6 + 56) )
                  v24 = v47;
                Size = (unsigned __int16)(v24 + 24);
                v25 = ExAllocatePoolWithTag((POOL_TYPE)512, Size, 0x20653449u);
                v26 = v25;
                P = v25;
                if ( !v25 )
                  goto LABEL_29;
                memset(v25, 0, Size);
                NewIrql = 0;
                if ( v70 )
                {
                  *(_QWORD *)v26 = ((v70 + 7) & 0xFFFFFFF8) + 16LL;
                  v26[2] = *(_DWORD *)(a2 + 24);
                  v26[3] = 1;
                  NewIrql = ((v70 + 7) & 0xFFFFFFF8) + 16;
                  v26[4] = 134710017;
                  v26[v50 + 4] = v6[16];
                  v59 = **(unsigned int ***)(*(_QWORD *)v5 + 16LL);
                }
                if ( v48 )
                {
                  *(_QWORD *)v26 = ((v48 + 7) & 0xFFFFFFF8) + 16LL;
                  v26[2] = *(_DWORD *)(a2 + 24);
                  v26[3] = 1;
                  NewIrql = ((v48 + 7) & 0xFFFFFFF8) + 16;
                  memmove(v26 + 4, Src, v48);
                }
                if ( *((_BYTE *)v6 + 56) )
                {
                  v27 = (char *)v26 + NewIrql;
                  *(_QWORD *)v27 = 24LL;
                  *((_DWORD *)v27 + 2) = *(_DWORD *)(a2 + 24);
                  *((_DWORD *)v27 + 3) = 14;
                  v28 = *(_DWORD *)v27 + NewIrql;
                  *((_DWORD *)v27 + 4) = 1;
                }
                else
                {
                  v28 = NewIrql;
                }
                v29 = (char *)v26 + v28;
                *(_QWORD *)v29 = 24LL;
                *((_DWORD *)v29 + 2) = *(_DWORD *)(a2 + 24);
                *((_DWORD *)v29 + 3) = 21;
                *((_DWORD *)v29 + 4) = *((unsigned __int8 *)v6 + 52);
                *(_OWORD *)(v3 + 88) = *(_OWORD *)v61;
                *(_OWORD *)(v3 + 104) = *(_OWORD *)(v61 + 16);
                *(_OWORD *)(v3 + 160) = *(_OWORD *)v6;
                *(_OWORD *)(v3 + 176) = *((_OWORD *)v6 + 1);
                *(_OWORD *)(v3 + 192) = *((_OWORD *)v6 + 2);
                *(_OWORD *)(v3 + 208) = *((_OWORD *)v6 + 3);
                *(_QWORD *)(v3 + 224) = *((_QWORD *)v6 + 8);
                *(_DWORD *)(v3 + 120) = 259;
                NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17904));
                if ( IppFindEchoRequest(a2 + 17792, v30, (_DWORD *)v61) )
                {
                  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17904), NewIrqla);
                  v43 = -1073741270;
                  goto LABEL_69;
                }
                IppInsertEchoRequest(a2 + 17792, v31, v3);
                _InterlockedAdd((volatile signed __int32 *)(v3 + 8), 1u);
                *(LARGE_INTEGER *)(v3 + 80) = KeQueryPerformanceCounter(0LL);
                v32 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                KeAcquireSpinLockAtDpcLevel(SpinLock);
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17920));
                v33 = IppMillisecondsToTicks(v6[7]);
                v34 = v32 / 0x1F4;
                v3 = (__int64)SpinLock;
                IppStartEchoRequestTimer(a2, (__int64)SpinLock, v34, v33);
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17920));
                KeReleaseSpinLockFromDpcLevel(SpinLock);
                KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17904), NewIrqla);
                v66[0] = v55;
                LOBYTE(v66[27]) = 8;
                LOWORD(v66[7]) = 1;
                LODWORD(v66[19]) = v6[12];
                v66[20] = v59;
                v66[4] = v65[15];
                v66[10] = P;
                LODWORD(v66[9]) = (unsigned __int16)Size;
                IppSendControl(0, a2, (__int64)v66);
                v43 = 0;
              }
              else
              {
                v49 = 13;
              }
            }
          }
        }
      }
LABEL_68:
      if ( v43 >= 0 )
        goto LABEL_85;
      goto LABEL_69;
    }
LABEL_2:
    v43 = -1073741811;
    goto LABEL_69;
  }
LABEL_29:
  v43 = -1073741670;
LABEL_69:
  if ( v55 )
  {
    *(_DWORD *)(v55 + 140) = v43;
    *(_DWORD *)(v3 + 68) |= 2u;
    NetioDereferenceNetBufferList(v55, 0LL);
  }
  else
  {
    if ( Mdl )
    {
      if ( v44 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v3 )
      IppDereferenceEchoRequest((PVOID)v3);
  }
  if ( (dword_1C01F6F38 & 0x80000) != 0 )
  {
    v35 = 0LL;
    v36 = 0LL;
    LOBYTE(v37) = 0;
    if ( v5 )
    {
      v35 = **(__int128 ***)(*(_QWORD *)v5 + 16LL);
      v36 = *(__int128 **)(v5 + 16);
    }
    else if ( v6 )
    {
      v35 = (__int128 *)(v6 + 15);
      v36 = (__int128 *)(v6 + 16);
    }
    if ( Compartment )
      v37 = *Compartment;
    LogEtwIcmpDrop(a2, 0, 8, SBYTE1(v66[27]), v49, v43, v37, v35, v36);
  }
LABEL_85:
  if ( v5 )
  {
    *(_DWORD *)(v5 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v5 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 136), 0xFFFFFFFF) == 1 )
    {
      v38 = *(_DWORD **)(v5 + 216);
      if ( v38 )
      {
        v39 = *(_DWORD *)(v5 + 208);
        if ( v39 )
        {
          if ( !*(_BYTE *)(v5 + 128) && !v38[29] && v39 > v38[30] )
            --v38[33];
          --*(_DWORD *)(*(_QWORD *)(v5 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v5 + 216));
        *(_QWORD *)(v5 + 216) = 0LL;
      }
      v40 = *(_DWORD **)(v5 + 224);
      if ( v40 )
      {
        if ( *v40 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v40);
        }
        else if ( *v40 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v40);
        }
        *(_QWORD *)(v5 + 224) = 0LL;
      }
      if ( *(_QWORD *)v5 )
        IppDereferenceLocalAddress(*(_QWORD *)v5);
      v41 = *(void **)(v5 + 232);
      if ( v41 )
        ExFreePoolWithTag(v41, 0x676E7049u);
      FsbFree(v5);
    }
  }
  if ( MemoryDescriptorList )
  {
    if ( v45 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v53 )
  {
    if ( v46 )
      MmUnlockPages(v53);
    IoFreeMdl(v53);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v43;
}
