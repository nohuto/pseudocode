/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C019B3BC
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C019B290 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0015720 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IppMillisecondsToTicks @ 0x1C0017100 (IppMillisecondsToTicks.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppSendControl @ 0x1C002901C (IppSendControl.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0069724 (IN6_IS_ADDR_UNSPECIFIED.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // r15
  unsigned int *v6; // r14
  PVOID v7; // rax
  unsigned __int16 v8; // ax
  PVOID MappedSystemVa; // rax
  PVOID PoolWithTag; // rax
  unsigned __int16 v11; // r9
  ULONG v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  unsigned int v16; // edx
  unsigned int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // edx
  ULONG v20; // ecx
  __int64 NetBufferListForEcho; // rax
  __int64 v22; // rdi
  unsigned int v23; // ecx
  unsigned __int32 v24; // ecx
  __int64 v25; // rcx
  char *v26; // rax
  char *v27; // rdi
  unsigned int v28; // edx
  __int64 v29; // rcx
  char *v30; // rcx
  char *v31; // rcx
  _DWORD *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rdx
  unsigned __int64 v35; // rdi
  int v36; // eax
  __int128 *v37; // rax
  __int128 *v38; // rcx
  volatile signed __int32 v39; // r8d
  _DWORD *v40; // rax
  unsigned int v41; // ecx
  _DWORD *v42; // rcx
  void *v43; // rcx
  signed int v45; // [rsp+50h] [rbp-258h]
  char v46; // [rsp+54h] [rbp-254h]
  char v47; // [rsp+55h] [rbp-253h]
  char v48; // [rsp+56h] [rbp-252h]
  __int16 v49; // [rsp+58h] [rbp-250h]
  unsigned __int16 v50; // [rsp+5Ch] [rbp-24Ch]
  char v51; // [rsp+60h] [rbp-248h]
  struct _MDL *Mdl; // [rsp+68h] [rbp-240h]
  PMDL MemoryDescriptorList; // [rsp+70h] [rbp-238h]
  PMDL v54; // [rsp+78h] [rbp-230h]
  __int64 v55; // [rsp+80h] [rbp-228h]
  volatile signed __int32 *Compartment; // [rsp+88h] [rbp-220h]
  char *P; // [rsp+90h] [rbp-218h]
  __int64 v58; // [rsp+98h] [rbp-210h]
  SIZE_T Size; // [rsp+A0h] [rbp-208h]
  int v60; // [rsp+A8h] [rbp-200h]
  int v61; // [rsp+B0h] [rbp-1F8h] BYREF
  int v62; // [rsp+B8h] [rbp-1F0h]
  void *Src; // [rsp+C0h] [rbp-1E8h]
  _DWORD *v64; // [rsp+C8h] [rbp-1E0h]
  PVOID v65; // [rsp+D0h] [rbp-1D8h]
  __int64 v66; // [rsp+D8h] [rbp-1D0h] BYREF
  __int64 v67; // [rsp+E0h] [rbp-1C8h]
  char v68[8]; // [rsp+E8h] [rbp-1C0h] BYREF
  _QWORD v69[20]; // [rsp+F0h] [rbp-1B8h] BYREF
  _QWORD v70[35]; // [rsp+190h] [rbp-118h] BYREF
  unsigned int NewIrql; // [rsp+2B0h] [rbp+8h]
  KIRQL NewIrqla; // [rsp+2B0h] [rbp+8h]
  unsigned __int16 v74; // [rsp+2C8h] [rbp+20h]

  v4 = 0LL;
  v47 = 0;
  v48 = 0;
  v46 = 0;
  MemoryDescriptorList = 0LL;
  v54 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  P = 0LL;
  v49 = 0;
  v55 = 0LL;
  v50 = 0;
  v74 = 0;
  Compartment = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  memset(v70, 0, 0xE0uLL);
  v5 = 0LL;
  memset(v69, 0, 0x98uLL);
  v51 = 0;
  v6 = *(unsigned int **)(a1 + 32);
  if ( !v6 )
    goto LABEL_2;
  if ( !v6[7] )
    goto LABEL_2;
  v64 = *(_DWORD **)(a1 + 16);
  if ( v64[2] != (unsigned int)PsGetCurrentProcessId() )
    goto LABEL_2;
  if ( !*((_QWORD *)v6 + 2) || v6[6] > v6[1] )
  {
    v45 = -1073741811;
    goto LABEL_65;
  }
  if ( *v6 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v45 = -1073741801;
      goto LABEL_65;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v47 = 1;
    v7 = (MemoryDescriptorList->MdlFlags & 5) != 0
       ? MemoryDescriptorList->MappedSystemVa
       : MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    v65 = v7;
    if ( !v7 )
    {
      v45 = -1073741670;
      goto LABEL_65;
    }
  }
  v8 = *((_WORD *)v6 + 20);
  if ( v8 )
  {
    v54 = IoAllocateMdl(*((PVOID *)v6 + 4), v8, 0, 1u, 0LL);
    if ( !v54 )
    {
      v45 = -1073741801;
      goto LABEL_65;
    }
    MmProbeAndLockPages(v54, 1, IoReadAccess);
    v48 = 1;
    if ( (v54->MdlFlags & 5) != 0 )
      MappedSystemVa = v54->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v54, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v45 = -1073741670;
      goto LABEL_65;
    }
    v50 = *((_WORD *)v6 + 20);
    v49 = ((v50 + 7) & 0xFFF8) + 16;
  }
  Mdl = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
  if ( !Mdl )
  {
    v45 = -1073741801;
    goto LABEL_65;
  }
  MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
  v46 = 1;
  LODWORD(v67) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  Compartment = IppGetCompartment(a2, (__int64)&v66);
  if ( !Compartment )
  {
LABEL_2:
    v45 = -1073741811;
    goto LABEL_66;
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
  v4 = (__int64)PoolWithTag;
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
    if ( *((_BYTE *)v6 + 53) )
    {
      v11 = 24;
      v74 = 24;
      v49 += 40;
    }
    else
    {
      v11 = 0;
    }
    v12 = *v6;
    v13 = *v6 + 8;
    v14 = -1;
    if ( v13 >= *v6 )
      v14 = *v6 + 8;
    v45 = v13 < v12 ? 0xC0000095 : 0;
    if ( v13 >= v12 )
    {
      v62 = v50 + 7;
      v15 = (v62 & 0xFFFFFFF8) + v14;
      v16 = -1;
      if ( v15 >= v14 )
        v16 = (v62 & 0xFFFFFFF8) + v14;
      v45 = v15 < v14 ? 0xC0000095 : 0;
      if ( v15 >= v14 )
      {
        v60 = v11;
        v17 = v16 + v11;
        v18 = -1;
        if ( v17 >= v16 )
          v18 = v16 + v11;
        v45 = v17 < v16 ? 0xC0000095 : 0;
        if ( v17 >= v16 )
        {
          v19 = v18 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
          v20 = -1;
          if ( v19 >= v18 )
            v20 = v18 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
          v45 = v19 < v18 ? 0xC0000095 : 0;
          if ( v19 >= v18 )
          {
            NetBufferListForEcho = IppAllocateNetBufferListForEcho(v20, (__int64)Ipv6SendEchoRequestComplete, v4);
            v22 = NetBufferListForEcho;
            v55 = NetBufferListForEcho;
            if ( !NetBufferListForEcho )
              goto LABEL_29;
            if ( *v6 )
            {
              NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
              RtlCopyBufferToMdl(
                *((_QWORD *)v6 + 1),
                *(_QWORD *)(*(_QWORD *)(v22 + 8) + 8LL),
                *(unsigned int *)(*(_QWORD *)(v22 + 8) + 16LL),
                *v6,
                v68);
            }
            v23 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17932));
            if ( v23 < 0x10000 )
            {
              _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17932), 0x10000u);
              v23 += 0x10000;
            }
            v24 = _byteswap_ulong(v23);
            *(_DWORD *)(v4 + 64) = v24;
            HIDWORD(v70[27]) = v24;
            v58 = (__int64)(v6 + 18);
            v69[0] = *(_QWORD *)(v4 + 56);
            v69[8] = v6 + 18;
            LODWORD(v69[7]) = v6[12];
            if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v6 + 14)) )
            {
              LODWORD(v69[10]) = v6[11];
              v69[11] = v25;
            }
            v69[16] = *(_QWORD *)(a2 + 4272);
            v69[17] = 0LL;
            v45 = IppJoinPath(a2, (__int64)v69);
            if ( v45 >= 0 )
            {
              v5 = v69[15];
              Size = (unsigned __int16)(v49 + 24);
              v26 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, Size, 0x20653649u);
              v27 = v26;
              P = v26;
              if ( !v26 )
                goto LABEL_29;
              memset(v26, 0, Size);
              v28 = 0;
              NewIrql = 0;
              if ( v74 )
              {
                *(_QWORD *)v27 = ((v60 + 7) & 0xFFFFFFF8) + 16LL;
                *((_DWORD *)v27 + 2) = *(_DWORD *)(a2 + 24);
                *((_DWORD *)v27 + 3) = 32;
                NewIrql = ((v60 + 7) & 0xFFFFFFF8) + 16;
                v27[17] = (v74 >> 3) - 1;
                *((_WORD *)v27 + 9) = 256;
                *(_OWORD *)(v27 + 24) = *(_OWORD *)(v6 + 18);
                v29 = *(_QWORD *)(*(_QWORD *)v5 + 16LL);
                v58 = *(_QWORD *)v29;
                v61 = *(_DWORD *)(v29 + 8);
                IN6_UNCANONICALIZE_SCOPE_ID(v58, &v61);
                v28 = NewIrql;
              }
              if ( v50 )
              {
                v30 = &v27[v28];
                *(_QWORD *)v30 = (v62 & 0xFFFFFFF8) + 16LL;
                *((_DWORD *)v30 + 2) = *(_DWORD *)(a2 + 24);
                *((_DWORD *)v30 + 3) = 1;
                NewIrql = *(_DWORD *)v30 + v28;
                memmove(v30 + 16, Src, v50);
              }
              if ( *((_BYTE *)v6 + 52) )
              {
                v31 = &v27[NewIrql];
                *(_QWORD *)v31 = 24LL;
                *((_DWORD *)v31 + 2) = *(_DWORD *)(a2 + 24);
                *((_DWORD *)v31 + 3) = 21;
                *((_DWORD *)v31 + 4) = *((unsigned __int8 *)v6 + 52);
              }
              v32 = v64;
              *(_OWORD *)(v4 + 88) = *(_OWORD *)v64;
              *(_OWORD *)(v4 + 104) = *((_OWORD *)v32 + 1);
              *(_OWORD *)(v4 + 168) = *(_OWORD *)v6;
              *(_OWORD *)(v4 + 184) = *((_OWORD *)v6 + 1);
              *(_OWORD *)(v4 + 200) = *((_OWORD *)v6 + 2);
              *(_OWORD *)(v4 + 216) = *((_OWORD *)v6 + 3);
              *(_OWORD *)(v4 + 232) = *((_OWORD *)v6 + 4);
              *(_QWORD *)(v4 + 248) = *((_QWORD *)v6 + 10);
              *(_DWORD *)(v4 + 120) = 259;
              NewIrqla = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17904));
              if ( IppFindEchoRequest(a2 + 17792, v33, v64) )
              {
                KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17904), NewIrqla);
                v45 = -1073741270;
                goto LABEL_66;
              }
              IppInsertEchoRequest(a2 + 17792, v34, v4);
              _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
              *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
              v35 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
              KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17920));
              v36 = IppMillisecondsToTicks(v6[7]);
              IppStartEchoRequestTimer(a2, v4, v35 / 0x1F4, v36);
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17920));
              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17904));
              KeReleaseSpinLock((PKSPIN_LOCK)v4, NewIrqla);
              v70[0] = v55;
              LOBYTE(v70[27]) = 0x80;
              LOWORD(v70[7]) = 58;
              LODWORD(v70[19]) = v6[12];
              v70[20] = v58;
              v70[4] = v69[15];
              v70[10] = P;
              LODWORD(v70[9]) = (unsigned __int16)Size;
              IppSendControl(0, a2, (__int64)v70);
              v45 = 0;
            }
            else
            {
              v51 = 13;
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
  if ( v55 )
  {
    *(_DWORD *)(v55 + 140) = v45;
    *(_DWORD *)(v4 + 68) |= 2u;
    NetioDereferenceNetBufferList(v55, 0LL);
  }
  else
  {
    if ( Mdl )
    {
      if ( v46 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v4 )
      IppDereferenceEchoRequest((PVOID)v4);
  }
  if ( (dword_1C01F6F38 & 0x80000) != 0 )
  {
    v37 = 0LL;
    v38 = 0LL;
    LOBYTE(v39) = 0;
    if ( v5 )
    {
      v37 = **(__int128 ***)(*(_QWORD *)v5 + 16LL);
      v38 = *(__int128 **)(v5 + 16);
    }
    else if ( v6 )
    {
      v37 = (__int128 *)(v6 + 14);
      v38 = (__int128 *)(v6 + 18);
    }
    if ( Compartment )
      v39 = *Compartment;
    LogEtwIcmpDrop(a2, 0, 128, SBYTE1(v70[27]), v51, v45, v39, v37, v38);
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
      FsbFree(v5);
    }
  }
  if ( MemoryDescriptorList )
  {
    if ( v47 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v54 )
  {
    if ( v48 )
      MmUnlockPages(v54);
    IoFreeMdl(v54);
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v45;
}
