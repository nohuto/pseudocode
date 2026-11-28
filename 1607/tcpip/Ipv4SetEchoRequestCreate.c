/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C017DB98
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C017DA30 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     IppMillisecondsToTicks @ 0x1C0020380 (IppMillisecondsToTicks.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppStartEchoRequestTimer @ 0x1C0166AD4 (IppStartEchoRequestTimer.c)
 *     IppGetCompartment @ 0x1C016884C (IppGetCompartment.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C0174464 (IppAllocateNetBufferListForEcho.c)
 *     IppDereferenceEchoRequest @ 0x1C01746DC (IppDereferenceEchoRequest.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 *     IppFindEchoRequest @ 0x1C017D680 (IppFindEchoRequest.c)
 *     IppInsertEchoRequest @ 0x1C017D704 (IppInsertEchoRequest.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r15
  _DWORD *v5; // r13
  unsigned int *v6; // r14
  int v7; // ebx
  char v8; // r12
  __int128 *v9; // rax
  unsigned __int16 v11; // ax
  PVOID MappedSystemVa; // rax
  PVOID PoolWithTag; // rax
  unsigned __int16 v14; // r10
  unsigned int v15; // ecx
  unsigned int v16; // r9d
  unsigned int v17; // r10d
  ULONG v18; // ecx
  __int64 NetBufferListForEcho; // rax
  __int64 v20; // rbx
  unsigned int v21; // ecx
  unsigned __int32 v22; // ecx
  _DWORD *v23; // rax
  unsigned int v24; // ebx
  char *v25; // rcx
  char *v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdx
  unsigned __int64 v29; // rdi
  int v30; // eax
  unsigned __int64 v31; // r8
  int *v32; // rax
  int *v33; // rcx
  int v34; // r8d
  unsigned __int16 v36; // [rsp+50h] [rbp-298h]
  KIRQL NewIrql; // [rsp+58h] [rbp-290h]
  char v38; // [rsp+59h] [rbp-28Fh]
  char v39; // [rsp+5Ah] [rbp-28Eh]
  char v40; // [rsp+5Bh] [rbp-28Dh]
  unsigned __int16 v41; // [rsp+5Ch] [rbp-28Ch]
  unsigned __int16 v43; // [rsp+70h] [rbp-278h]
  unsigned __int16 v44; // [rsp+74h] [rbp-274h]
  struct _MDL *Mdl; // [rsp+80h] [rbp-268h]
  _QWORD *v46; // [rsp+88h] [rbp-260h]
  PMDL MemoryDescriptorList; // [rsp+90h] [rbp-258h]
  PMDL v48; // [rsp+98h] [rbp-250h]
  void *Src; // [rsp+A0h] [rbp-248h]
  __int64 v50; // [rsp+A8h] [rbp-240h]
  int *Compartment; // [rsp+B0h] [rbp-238h]
  unsigned int *v52; // [rsp+B8h] [rbp-230h]
  __int128 v53; // [rsp+F0h] [rbp-1F8h] BYREF
  char v54[16]; // [rsp+100h] [rbp-1E8h] BYREF
  _QWORD v55[20]; // [rsp+110h] [rbp-1D8h] BYREF
  _QWORD v56[28]; // [rsp+1B0h] [rbp-138h] BYREF
  __int128 v57; // [rsp+290h] [rbp-58h] BYREF
  __int128 v58; // [rsp+2A0h] [rbp-48h]

  v2 = a2;
  v4 = 0LL;
  v39 = 0;
  v40 = 0;
  v38 = 0;
  MemoryDescriptorList = 0LL;
  v48 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  v5 = 0LL;
  v36 = 0;
  v50 = 0LL;
  v41 = 0;
  v44 = 0;
  v43 = 0;
  Compartment = 0LL;
  v53 = 0LL;
  memset(v56, 0, 0xD8uLL);
  v46 = 0LL;
  memset(v55, 0, 0x98uLL);
  v6 = *(unsigned int **)(a1 + 32);
  if ( v6 && v6[7] )
  {
    v9 = *(__int128 **)(a1 + 16);
    v57 = *v9;
    v58 = v9[1];
    DWORD2(v57) = (unsigned int)PsGetCurrentProcessId();
    if ( *((_QWORD *)v6 + 2) && v6[6] <= v6[1] )
    {
      if ( *v6 )
      {
        MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v6 + 1), *v6, 0, 1u, 0LL);
        if ( !MemoryDescriptorList )
        {
          v7 = -1073741801;
          v2 = a2;
          v8 = 0;
          goto LABEL_78;
        }
        MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
        v39 = 1;
        if ( !((MemoryDescriptorList->MdlFlags & 5) != 0
             ? MemoryDescriptorList->MappedSystemVa
             : MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u)) )
        {
          v7 = -1073741670;
          v2 = a2;
          v8 = 0;
          goto LABEL_78;
        }
      }
      v11 = *((_WORD *)v6 + 20);
      if ( v11 )
      {
        v48 = IoAllocateMdl(*((PVOID *)v6 + 4), v11, 0, 1u, 0LL);
        if ( !v48 )
        {
          v7 = -1073741801;
          v2 = a2;
          v8 = 0;
          goto LABEL_78;
        }
        MmProbeAndLockPages(v48, 1, IoReadAccess);
        v40 = 1;
        if ( (v48->MdlFlags & 5) != 0 )
          MappedSystemVa = v48->MappedSystemVa;
        else
          MappedSystemVa = MmMapLockedPagesSpecifyCache(v48, 0, MmCached, 0LL, 0, 0x40000010u);
        Src = MappedSystemVa;
        if ( !MappedSystemVa )
        {
          v7 = -1073741670;
          v2 = a2;
          v8 = 0;
          goto LABEL_78;
        }
        v41 = *((_WORD *)v6 + 20);
        v36 = (((v41 + 7) & 0xFFF8) + 16) & 0xFFF8;
      }
      Mdl = IoAllocateMdl(*((PVOID *)v6 + 2), v6[1], 0, 1u, 0LL);
      if ( !Mdl )
      {
        v7 = -1073741801;
        v2 = a2;
        v8 = 0;
        goto LABEL_78;
      }
      MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
      v38 = 1;
      DWORD2(v53) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v2 = a2;
      Compartment = (int *)IppGetCompartment(a2, (__int64)&v53);
      if ( !Compartment )
        goto LABEL_26;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
      v4 = (__int64)PoolWithTag;
      if ( !PoolWithTag )
      {
LABEL_29:
        v7 = -1073741670;
        goto LABEL_27;
      }
      memset(PoolWithTag, 0, 0xE8uLL);
      *(_DWORD *)(v4 + 8) = 1;
      RtlInitializeTimerWheelEntry(0LL, v4 + 32, 0LL, 0LL);
      *(_QWORD *)(v4 + 24) = v4 + 16;
      *(_QWORD *)(v4 + 16) = v4 + 16;
      KeInitializeSpinLock((PKSPIN_LOCK)v4);
      *(_QWORD *)(v4 + 56) = Compartment;
      *(_QWORD *)(v4 + 72) = Mdl;
      if ( *((_BYTE *)v6 + 53) )
      {
        if ( Src )
        {
LABEL_26:
          v7 = -1073741811;
LABEL_27:
          v8 = 0;
          goto LABEL_79;
        }
        v44 = 1;
        v14 = 8;
        v43 = 8;
        v36 += 24;
      }
      else
      {
        v14 = 0;
      }
      v15 = *v6 + 8;
      if ( v15 < *v6 )
      {
        v15 = -1;
        v7 = -1073741675;
      }
      else
      {
        v7 = 0;
      }
      if ( v7 < 0 )
        goto LABEL_75;
      v16 = v15 + ((v41 + 3) & 0xFFFFFFFC);
      if ( v16 < v15 )
      {
        v16 = -1;
        v7 = -1073741675;
      }
      else
      {
        v7 = 0;
      }
      if ( v7 < 0
        || ((v17 = v16 + v14, v17 < v16) ? (v17 = -1, v7 = -1073741675) : (v7 = 0),
            v7 < 0
         || ((v18 = v17 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL), v18 < v17)
           ? (v18 = -1, v7 = -1073741675)
           : (v7 = 0),
             v7 < 0)) )
      {
LABEL_75:
        v8 = 0;
        goto LABEL_78;
      }
      NetBufferListForEcho = IppAllocateNetBufferListForEcho(v18, (__int64)Ipv6SendEchoRequestComplete, v4);
      v20 = NetBufferListForEcho;
      v50 = NetBufferListForEcho;
      if ( !NetBufferListForEcho )
        goto LABEL_29;
      if ( *v6 )
      {
        NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v6, 0);
        RtlCopyBufferToMdl(
          *((_QWORD *)v6 + 1),
          *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL),
          *(unsigned int *)(*(_QWORD *)(v20 + 8) + 16LL),
          *v6,
          v54);
      }
      v21 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17916));
      if ( v21 < 0x10000 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17916), 0x10000u);
        v21 += 0x10000;
      }
      v22 = _byteswap_ulong(v21);
      *(_DWORD *)(v4 + 64) = v22;
      HIDWORD(v56[26]) = v22;
      v52 = v6 + 16;
      v55[0] = *(_QWORD *)(v4 + 56);
      v55[8] = v6 + 16;
      LODWORD(v55[7]) = v6[12];
      if ( v6[15] )
      {
        LODWORD(v55[10]) = v6[11];
        v55[11] = v6 + 15;
      }
      v55[16] = *(_QWORD *)(a2 + 608);
      v55[17] = 0LL;
      v7 = IppJoinPath(a2, (__int64)v55);
      if ( v7 < 0 )
      {
        v8 = 13;
        goto LABEL_78;
      }
      v46 = (_QWORD *)v55[15];
      if ( *((_BYTE *)v6 + 56) )
        v36 += 24;
      if ( *((unsigned __int8 *)v6 + 52) != -1 )
        v36 += 24;
      v23 = ExAllocatePoolWithTag((POOL_TYPE)512, v36, 0x20653449u);
      v5 = v23;
      if ( !v23 )
        goto LABEL_29;
      memset(v23, 0, v36);
      v24 = 0;
      if ( v43 )
      {
        *(_QWORD *)v5 = (((v43 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
        v5[2] = *(_DWORD *)(a2 + 24);
        v5[3] = 1;
        v24 = (((v43 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
        v5[4] = 134710017;
        v5[v44 + 4] = v6[16];
        v52 = **(unsigned int ***)(*v46 + 16LL);
      }
      if ( v41 )
      {
        *(_QWORD *)v5 = (((v41 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
        v5[2] = *(_DWORD *)(a2 + 24);
        v5[3] = 1;
        v24 = (((v41 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
        memmove(v5 + 4, Src, v41);
      }
      if ( *((_BYTE *)v6 + 56) )
      {
        v25 = (char *)v5 + v24;
        *(_QWORD *)v25 = 24LL;
        *((_DWORD *)v25 + 2) = *(_DWORD *)(a2 + 24);
        *((_DWORD *)v25 + 3) = 14;
        v24 += *(_DWORD *)v25;
        *((_DWORD *)v25 + 4) = 1;
      }
      if ( *((unsigned __int8 *)v6 + 52) != -1 )
      {
        v26 = (char *)v5 + v24;
        *(_QWORD *)v26 = 24LL;
        *((_DWORD *)v26 + 2) = *(_DWORD *)(a2 + 24);
        *((_DWORD *)v26 + 3) = 21;
        *((_DWORD *)v26 + 4) = *((unsigned __int8 *)v6 + 52);
      }
      *(_OWORD *)(v4 + 88) = v57;
      *(_OWORD *)(v4 + 104) = v58;
      *(_OWORD *)(v4 + 160) = *(_OWORD *)v6;
      *(_OWORD *)(v4 + 176) = *((_OWORD *)v6 + 1);
      *(_OWORD *)(v4 + 192) = *((_OWORD *)v6 + 2);
      *(_OWORD *)(v4 + 208) = *((_OWORD *)v6 + 3);
      *(_QWORD *)(v4 + 224) = *((_QWORD *)v6 + 8);
      *(_DWORD *)(v4 + 120) = 259;
      NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17888));
      if ( IppFindEchoRequest(a2 + 17776, v27, &v57) )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17888), NewIrql);
        v7 = -1073741270;
        goto LABEL_27;
      }
      IppInsertEchoRequest(a2 + 17776, v28, v4);
      _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
      *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
      v29 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17904));
      v30 = IppMillisecondsToTicks(v6[7]);
      v31 = v29 / 0x1F4;
      v2 = a2;
      IppStartEchoRequestTimer(a2, v4, v31, v30);
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17904));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
      KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17888), NewIrql);
      v56[0] = v50;
      LOBYTE(v56[26]) = 8;
      LOWORD(v56[7]) = 1;
      LODWORD(v56[18]) = v6[12];
      v56[19] = v52;
      v56[4] = v55[15];
      v56[9] = v5;
      HIDWORD(v56[8]) = v36;
      IppSendControl(0, a2, (__int64)v56);
      v7 = 0;
    }
    else
    {
      v7 = -1073741811;
    }
    v8 = 0;
LABEL_78:
    if ( v7 >= 0 )
      goto LABEL_95;
    goto LABEL_79;
  }
  v7 = -1073741811;
  v8 = 0;
LABEL_79:
  if ( v50 )
  {
    *(_DWORD *)(v50 + 140) = v7;
    *(_DWORD *)(v4 + 68) |= 2u;
    NetioDereferenceNetBufferList(v50, 0LL);
  }
  else
  {
    if ( Mdl )
    {
      if ( v38 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v4 )
      IppDereferenceEchoRequest((PVOID)v4);
  }
  if ( (dword_1C01CFF38 & 0x80000) != 0 )
  {
    v32 = 0LL;
    v33 = 0LL;
    LOBYTE(v34) = 0;
    if ( v46 )
    {
      v32 = **(int ***)(*v46 + 16LL);
      v33 = (int *)v46[2];
    }
    else if ( v6 )
    {
      v32 = (int *)(v6 + 15);
      v33 = (int *)(v6 + 16);
    }
    if ( Compartment )
      v34 = *Compartment;
    LogEtwIcmpDrop(v2, 0, 8, SBYTE1(v56[26]), v8, v7, v34, v32, v33);
  }
LABEL_95:
  if ( v46 )
    IppDereferencePath((__int64)v46);
  if ( MemoryDescriptorList )
  {
    if ( v39 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v48 )
  {
    if ( v40 )
      MmUnlockPages(v48);
    IoFreeMdl(v48);
  }
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return (unsigned int)v7;
}
