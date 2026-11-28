/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C0189F1C
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C0189DF0 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0005534 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     IppMillisecondsToTicks @ 0x1C004CB28 (IppMillisecondsToTicks.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C004E368 (IN6_IS_ADDR_UNSPECIFIED.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r8
  unsigned int *v7; // r14
  PVOID v8; // rax
  unsigned __int16 v9; // ax
  PVOID MappedSystemVa; // rax
  KSPIN_LOCK *PoolWithTag; // rax
  unsigned __int16 v12; // r9
  ULONG v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // edx
  ULONG v19; // ecx
  __int64 NetBufferListForEcho; // rax
  __int64 v21; // r13
  unsigned int v22; // ecx
  unsigned __int32 v23; // ecx
  __int64 v24; // rcx
  char *v25; // rax
  char *v26; // r13
  int v27; // edx
  __int64 v28; // rcx
  char *v29; // rcx
  char *v30; // rcx
  _DWORD *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rdx
  unsigned __int64 v34; // rdi
  int v35; // eax
  unsigned __int64 v36; // r8
  __int128 *v37; // rax
  __int128 *v38; // rcx
  volatile signed __int32 v39; // r8d
  _DWORD *v40; // rax
  unsigned int v41; // ecx
  _DWORD *v42; // rcx
  void *v43; // rcx
  signed int v45; // [rsp+50h] [rbp-258h]
  __int16 v46; // [rsp+54h] [rbp-254h]
  unsigned __int16 v47; // [rsp+54h] [rbp-254h]
  char v48; // [rsp+58h] [rbp-250h]
  char v49; // [rsp+59h] [rbp-24Fh]
  char v50; // [rsp+5Ah] [rbp-24Eh]
  unsigned __int16 v51; // [rsp+5Ch] [rbp-24Ch]
  char v52; // [rsp+60h] [rbp-248h]
  struct _MDL *Mdl; // [rsp+68h] [rbp-240h]
  PMDL MemoryDescriptorList; // [rsp+70h] [rbp-238h]
  PMDL v55; // [rsp+78h] [rbp-230h]
  __int64 v56; // [rsp+80h] [rbp-228h]
  volatile signed __int32 *Compartment; // [rsp+88h] [rbp-220h]
  char *P; // [rsp+90h] [rbp-218h]
  KSPIN_LOCK *SpinLock; // [rsp+98h] [rbp-210h]
  IN6_ADDR *v60; // [rsp+A0h] [rbp-208h]
  int v61; // [rsp+A8h] [rbp-200h] BYREF
  void *Src; // [rsp+B0h] [rbp-1F8h]
  _DWORD *v63; // [rsp+B8h] [rbp-1F0h]
  PVOID v64; // [rsp+C0h] [rbp-1E8h]
  unsigned int *v65; // [rsp+D0h] [rbp-1D8h]
  __int64 v66; // [rsp+D8h] [rbp-1D0h] BYREF
  __int64 v67; // [rsp+E0h] [rbp-1C8h]
  char v68[8]; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD v69[20]; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v70[35]; // [rsp+190h] [rbp-118h] BYREF
  int Size; // [rsp+2B0h] [rbp+8h]
  KIRQL Sizea; // [rsp+2B0h] [rbp+8h]
  unsigned __int16 v74; // [rsp+2C8h] [rbp+20h]

  v4 = 0LL;
  v49 = 0;
  v50 = 0;
  v48 = 0;
  MemoryDescriptorList = 0LL;
  v55 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  P = 0LL;
  v46 = 0;
  v56 = 0LL;
  v51 = 0;
  v74 = 0;
  Compartment = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  memset(v70, 0, 0xE0uLL);
  v5 = 0LL;
  memset(v69, 0, 0x98uLL);
  v52 = 0;
  v7 = *(unsigned int **)(a1 + 32);
  v65 = v7;
  if ( !v7 )
    goto LABEL_2;
  if ( !v7[7] )
    goto LABEL_2;
  v63 = *(_DWORD **)(a1 + 16);
  if ( v63[2] != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_2;
  if ( !*((_QWORD *)v7 + 2) || v7[6] > v7[1] )
  {
    v45 = -1073741811;
    goto LABEL_65;
  }
  if ( *v7 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v7 + 1), *v7, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v45 = -1073741801;
      goto LABEL_65;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v49 = 1;
    v8 = (MemoryDescriptorList->MdlFlags & 5) != 0
       ? MemoryDescriptorList->MappedSystemVa
       : MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    v64 = v8;
    if ( !v8 )
    {
      v45 = -1073741670;
      goto LABEL_65;
    }
  }
  v9 = *((_WORD *)v7 + 20);
  if ( v9 )
  {
    v55 = IoAllocateMdl(*((PVOID *)v7 + 4), v9, 0, 1u, 0LL);
    if ( !v55 )
    {
      v45 = -1073741801;
      goto LABEL_65;
    }
    MmProbeAndLockPages(v55, 1, IoReadAccess);
    v50 = 1;
    if ( (v55->MdlFlags & 5) != 0 )
      MappedSystemVa = v55->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v55, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v45 = -1073741670;
      goto LABEL_65;
    }
    v51 = *((_WORD *)v7 + 20);
    v46 = ((v51 + 7) & 0xFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v7 + 2), v7[1], 0, 1u, 0LL);
  if ( !Mdl )
  {
    v45 = -1073741801;
    goto LABEL_65;
  }
  MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
  v48 = 1;
  LODWORD(v67) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, (__int64)&v66);
  if ( !Compartment )
  {
LABEL_2:
    v45 = -1073741811;
    goto LABEL_66;
  }
  PoolWithTag = (KSPIN_LOCK *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
  v4 = (__int64)PoolWithTag;
  SpinLock = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x100uLL);
    *(_DWORD *)(v4 + 8) = 1;
    RtlInitializeTimerWheelEntry(0LL, v4 + 32, 0LL, 0LL);
    *(_QWORD *)(v4 + 24) = v4 + 16;
    *(_QWORD *)(v4 + 16) = v4 + 16;
    KeInitializeSpinLock((PKSPIN_LOCK)v4);
    *(_QWORD *)(v4 + 56) = Compartment;
    *(_QWORD *)(v4 + 72) = Mdl;
    if ( *((_BYTE *)v7 + 53) )
    {
      v12 = 24;
      v74 = 24;
      v46 += 40;
    }
    else
    {
      v12 = 0;
    }
    v13 = *v7;
    v14 = *v7 + 8;
    v6 = 0xFFFFFFFFLL;
    if ( v14 >= *v7 )
      v6 = v14;
    v45 = v14 < v13 ? 0xC0000095 : 0;
    if ( v14 >= v13 )
    {
      v15 = v6 + ((v51 + 7) & 0xFFFFFFF8);
      v16 = -1;
      if ( v15 >= (unsigned int)v6 )
        v16 = v6 + ((v51 + 7) & 0xFFFFFFF8);
      v45 = v15 < (unsigned int)v6 ? 0xC0000095 : 0;
      if ( v15 >= (unsigned int)v6 )
      {
        v17 = v16 + v12;
        v6 = 0xFFFFFFFFLL;
        if ( v17 >= v16 )
          v6 = v17;
        v45 = v17 < v16 ? 0xC0000095 : 0;
        if ( v17 >= v16 )
        {
          v18 = v6 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
          v19 = -1;
          if ( v18 >= (unsigned int)v6 )
            v19 = v6 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
          v45 = v18 < (unsigned int)v6 ? 0xC0000095 : 0;
          if ( v18 >= (unsigned int)v6 )
          {
            NetBufferListForEcho = IppAllocateNetBufferListForEcho(v19, (__int64)Ipv6SendEchoRequestComplete, v4);
            v21 = NetBufferListForEcho;
            v56 = NetBufferListForEcho;
            if ( !NetBufferListForEcho )
              goto LABEL_29;
            if ( *v7 )
            {
              NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v7, 0);
              RtlCopyBufferToMdl(
                *((_QWORD *)v7 + 1),
                *(_QWORD *)(*(_QWORD *)(v21 + 8) + 8LL),
                *(unsigned int *)(*(_QWORD *)(v21 + 8) + 16LL),
                *v7,
                v68);
            }
            v22 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17940));
            if ( v22 < 0x10000 )
            {
              _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17940), 0x10000u);
              v22 += 0x10000;
            }
            v23 = _byteswap_ulong(v22);
            *(_DWORD *)(v4 + 64) = v23;
            HIDWORD(v70[27]) = v23;
            v60 = (IN6_ADDR *)(v7 + 18);
            v69[0] = *(_QWORD *)(v4 + 56);
            v69[8] = v7 + 18;
            LODWORD(v69[7]) = v7[12];
            if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v7 + 14)) )
            {
              LODWORD(v69[10]) = v7[11];
              v69[11] = v24;
            }
            v69[16] = *(_QWORD *)(a2 + 4272);
            v69[17] = 0LL;
            v45 = IppJoinPath(a2, (__int64)v69);
            if ( v45 >= 0 )
            {
              v5 = v69[15];
              v47 = v46 + 24;
              v25 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v47, 0x20653649u);
              v26 = v25;
              P = v25;
              if ( !v25 )
                goto LABEL_29;
              memset(v25, 0, v47);
              v27 = 0;
              Size = 0;
              if ( v74 )
              {
                *(_QWORD *)v26 = ((v74 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
                *((_DWORD *)v26 + 2) = *(_DWORD *)(a2 + 24);
                *((_DWORD *)v26 + 3) = 32;
                Size = *(_DWORD *)v26;
                v26[17] = (v74 >> 3) - 1;
                *((_WORD *)v26 + 9) = 256;
                *(_OWORD *)(v26 + 24) = *(_OWORD *)(v7 + 18);
                v28 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
                v60 = *(IN6_ADDR **)v28;
                v61 = *(_DWORD *)(v28 + 8);
                IN6_UNCANONICALIZE_SCOPE_ID(v60, &v61);
                v27 = Size;
              }
              if ( v51 )
              {
                v29 = &v26[v27];
                *(_QWORD *)v29 = ((v51 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL) + 16;
                *((_DWORD *)v29 + 2) = *(_DWORD *)(a2 + 24);
                *((_DWORD *)v29 + 3) = 1;
                Size = *(_DWORD *)v29 + v27;
                memmove(v29 + 16, Src, v51);
              }
              if ( *((_BYTE *)v7 + 52) )
              {
                v30 = &v26[Size];
                *(_QWORD *)v30 = 24LL;
                *((_DWORD *)v30 + 2) = *(_DWORD *)(a2 + 24);
                *((_DWORD *)v30 + 3) = 21;
                *((_DWORD *)v30 + 4) = *((unsigned __int8 *)v7 + 52);
              }
              v31 = v63;
              *(_OWORD *)(v4 + 88) = *(_OWORD *)v63;
              *(_OWORD *)(v4 + 104) = *((_OWORD *)v31 + 1);
              *(_OWORD *)(v4 + 168) = *(_OWORD *)v7;
              *(_OWORD *)(v4 + 184) = *((_OWORD *)v7 + 1);
              *(_OWORD *)(v4 + 200) = *((_OWORD *)v7 + 2);
              *(_OWORD *)(v4 + 216) = *((_OWORD *)v7 + 3);
              *(_OWORD *)(v4 + 232) = *((_OWORD *)v7 + 4);
              *(_QWORD *)(v4 + 248) = *((_QWORD *)v7 + 10);
              *(_DWORD *)(v4 + 120) = 259;
              Sizea = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17912));
              if ( IppFindEchoRequest(a2 + 17800, v32, v63) )
              {
                KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17912), Sizea);
                v45 = -1073741270;
                goto LABEL_66;
              }
              IppInsertEchoRequest(a2 + 17800, v33, v4);
              _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
              *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
              v34 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
              KeAcquireSpinLockAtDpcLevel(SpinLock);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17928));
              v35 = IppMillisecondsToTicks(v7[7]);
              v36 = v34 / 0x1F4;
              v4 = (__int64)SpinLock;
              IppStartEchoRequestTimer(a2, (__int64)SpinLock, v36, v35);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17928));
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17912));
              KeReleaseSpinLock(SpinLock, Sizea);
              v70[0] = v56;
              LOBYTE(v70[27]) = 0x80;
              LOWORD(v70[7]) = 58;
              LODWORD(v70[19]) = v7[12];
              v70[20] = v60;
              v70[4] = v69[15];
              v70[10] = P;
              LODWORD(v70[9]) = v47;
              IppSendControl(0, a2, (__int64)v70);
              v45 = 0;
            }
            else
            {
              v52 = 13;
            }
          }
        }
      }
    }
LABEL_65:
    if ( v45 >= 0 )
      goto LABEL_82;
    goto LABEL_66;
  }
LABEL_29:
  v45 = -1073741670;
LABEL_66:
  if ( v56 )
  {
    *(_DWORD *)(v56 + 140) = v45;
    *(_DWORD *)(v4 + 68) |= 2u;
    NetioDereferenceNetBufferList(v56, 0LL, v6);
  }
  else
  {
    if ( Mdl )
    {
      if ( v48 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v4 )
      IppDereferenceEchoRequest((PVOID)v4);
  }
  if ( (dword_1C01E4FD8 & 0x80000) != 0 )
  {
    v37 = 0LL;
    v38 = 0LL;
    LOBYTE(v39) = 0;
    if ( v5 )
    {
      v37 = **(__int128 ***)(*(_QWORD *)v5 + 16LL);
      v38 = *(__int128 **)(v5 + 16);
    }
    else if ( v7 )
    {
      v37 = (__int128 *)(v7 + 14);
      v38 = (__int128 *)(v7 + 18);
    }
    if ( Compartment )
      v39 = *Compartment;
    LogEtwIcmpDrop(a2, 0, 128, SBYTE1(v70[27]), v52, v45, v39, v37, v38);
  }
LABEL_82:
  if ( v5 )
  {
    *(_DWORD *)(v5 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v5 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 136), 0xFFFFFFFF) == 1 )
    {
      v40 = *(_DWORD **)(v5 + 216);
      if ( v40 )
      {
        v41 = *(_DWORD *)(v5 + 208);
        if ( v41 )
        {
          if ( !*(_BYTE *)(v5 + 128) && !v40[29] && v41 > v40[30] )
            --v40[33];
          --*(_DWORD *)(*(_QWORD *)(v5 + 216) + 124LL);
        }
        IppDereferenceRoute(*(_QWORD *)(v5 + 216));
        *(_QWORD *)(v5 + 216) = 0LL;
      }
      v42 = *(_DWORD **)(v5 + 224);
      if ( v42 )
      {
        if ( *v42 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v42);
        }
        else if ( *v42 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v42);
        }
        *(_QWORD *)(v5 + 224) = 0LL;
      }
      if ( *(_QWORD *)v5 )
        IppDereferenceLocalAddress(*(_QWORD *)v5);
      v43 = *(void **)(v5 + 232);
      if ( v43 )
        ExFreePoolWithTag(v43, 0x676E7049u);
      FsbFree();
    }
  }
  if ( MemoryDescriptorList )
  {
    if ( v49 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v55 )
  {
    if ( v50 )
      MmUnlockPages(v55);
    IoFreeMdl(v55);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v45;
}
