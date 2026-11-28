/*
 * XREFs of Ipv4SetEchoRequestCreate @ 0x1C0170B88
 * Callers:
 *     Ipv4SetAllEchoRequestParameters @ 0x1C0170A20 (Ipv4SetAllEchoRequestParameters.c)
 * Callees:
 *     IppSendControl @ 0x1C002B0A4 (IppSendControl.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     IppMillisecondsToTicks @ 0x1C0066D3C (IppMillisecondsToTicks.c)
 *     IppStartEchoRequestTimer @ 0x1C0080FAC (IppStartEchoRequestTimer.c)
 *     IppInsertEchoRequest @ 0x1C0081040 (IppInsertEchoRequest.c)
 *     IppFindEchoRequest @ 0x1C0081094 (IppFindEchoRequest.c)
 *     IppAllocateNetBufferListForEcho @ 0x1C00810FC (IppAllocateNetBufferListForEcho.c)
 *     IppGetCompartment @ 0x1C00811BC (IppGetCompartment.c)
 *     IppDereferenceEchoRequest @ 0x1C0081458 (IppDereferenceEchoRequest.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

__int64 __fastcall Ipv4SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  _DWORD *v3; // r13
  unsigned int *v4; // r14
  __int128 *v5; // rax
  int v6; // ebx
  __int64 v7; // r14
  __int64 v8; // rcx
  PVOID MappedSystemVa; // rax
  unsigned __int16 v10; // ax
  PVOID v11; // rax
  __int64 v12; // rdx
  volatile signed __int32 *Compartment; // rbx
  PVOID PoolWithTag; // rax
  unsigned __int16 v15; // r10
  unsigned int v16; // ecx
  unsigned int v17; // r9d
  unsigned int v18; // r10d
  ULONG v19; // ecx
  __int64 NetBufferListForEcho; // rax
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
  unsigned __int16 v32; // [rsp+30h] [rbp-268h]
  char v33; // [rsp+34h] [rbp-264h]
  char v34; // [rsp+35h] [rbp-263h]
  KIRQL NewIrql; // [rsp+36h] [rbp-262h]
  char v36; // [rsp+37h] [rbp-261h]
  unsigned __int16 v37; // [rsp+38h] [rbp-260h]
  __int64 v38; // [rsp+40h] [rbp-258h]
  unsigned __int16 v39; // [rsp+48h] [rbp-250h]
  __int64 v40; // [rsp+50h] [rbp-248h]
  PMDL MemoryDescriptorList; // [rsp+58h] [rbp-240h]
  struct _MDL *v42; // [rsp+60h] [rbp-238h]
  unsigned __int16 v43; // [rsp+68h] [rbp-230h]
  PMDL Mdl; // [rsp+70h] [rbp-228h]
  unsigned int *v45; // [rsp+78h] [rbp-220h]
  void *Src; // [rsp+80h] [rbp-218h]
  __int128 v48; // [rsp+A8h] [rbp-1F0h] BYREF
  char v49[8]; // [rsp+B8h] [rbp-1E0h] BYREF
  _QWORD v50[20]; // [rsp+C0h] [rbp-1D8h] BYREF
  _QWORD v51[28]; // [rsp+160h] [rbp-138h] BYREF
  __int128 v52; // [rsp+240h] [rbp-58h] BYREF
  __int128 v53; // [rsp+250h] [rbp-48h]

  v2 = 0LL;
  v36 = 0;
  v33 = 0;
  v34 = 0;
  MemoryDescriptorList = 0LL;
  Mdl = 0LL;
  v42 = 0LL;
  Src = 0LL;
  v3 = 0LL;
  v32 = 0;
  v37 = 0;
  v43 = 0;
  v39 = 0;
  v48 = 0LL;
  memset(v51, 0, 216);
  memset(v50, 0, 152);
  v4 = *(unsigned int **)(a1 + 32);
  if ( !v4 )
    return 3221225485LL;
  if ( !v4[7] )
    return 3221225485LL;
  v5 = *(__int128 **)(a1 + 16);
  v52 = *v5;
  v53 = v5[1];
  DWORD2(v52) = (unsigned int)PsGetCurrentProcessId();
  if ( !*((_QWORD *)v4 + 2) || v4[6] > v4[1] )
    return 3221225485LL;
  if ( !*v4 )
    goto LABEL_13;
  MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v4 + 1), *v4, 0, 1u, 0LL);
  if ( MemoryDescriptorList )
  {
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v36 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      MappedSystemVa = MemoryDescriptorList->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MappedSystemVa )
    {
      v6 = -1073741670;
      v7 = 0LL;
      v8 = 0LL;
      goto LABEL_82;
    }
LABEL_13:
    v10 = *((_WORD *)v4 + 20);
    if ( v10 )
    {
      Mdl = IoAllocateMdl(*((PVOID *)v4 + 4), v10, 0, 1u, 0LL);
      if ( !Mdl )
      {
        v6 = -1073741801;
        v7 = 0LL;
        v8 = 0LL;
        goto LABEL_82;
      }
      MmProbeAndLockPages(Mdl, 1, IoReadAccess);
      v33 = 1;
      if ( (Mdl->MdlFlags & 5) != 0 )
        v11 = Mdl->MappedSystemVa;
      else
        v11 = MmMapLockedPagesSpecifyCache(Mdl, 0, MmCached, 0LL, 0, 0x40000010u);
      Src = v11;
      if ( !v11 )
      {
        v6 = -1073741670;
        v7 = 0LL;
        v8 = 0LL;
        goto LABEL_82;
      }
      v37 = *((_WORD *)v4 + 20);
      v32 = (((v37 + 7) & 0xFFF8) + 16) & 0xFFF8;
    }
    v42 = IoAllocateMdl(*((PVOID *)v4 + 2), v4[1], 0, 1u, 0LL);
    if ( !v42 )
    {
      v6 = -1073741801;
      v7 = 0LL;
      v8 = 0LL;
      goto LABEL_82;
    }
    MmProbeAndLockPages(v42, 1, IoWriteAccess);
    v34 = 1;
    DWORD2(v48) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v12);
    Compartment = IppGetCompartment(a2, (__int64)&v48);
    if ( !Compartment )
      goto LABEL_25;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xE8uLL, 0x20653449u);
    v2 = (__int64)PoolWithTag;
    if ( !PoolWithTag )
    {
      v6 = -1073741670;
      goto LABEL_26;
    }
    memset(PoolWithTag, 0, 0xE8uLL);
    *(_DWORD *)(v2 + 8) = 1;
    RtlInitializeTimerWheelEntry(0LL, v2 + 32, 0LL, 0LL);
    *(_QWORD *)(v2 + 24) = v2 + 16;
    *(_QWORD *)(v2 + 16) = v2 + 16;
    KeInitializeSpinLock((PKSPIN_LOCK)v2);
    *(_QWORD *)(v2 + 56) = Compartment;
    *(_QWORD *)(v2 + 72) = v42;
    if ( *((_BYTE *)v4 + 53) )
    {
      if ( Src )
      {
LABEL_25:
        v6 = -1073741811;
        goto LABEL_26;
      }
      v43 = 1;
      v15 = 8;
      v39 = 8;
      v32 += 24;
    }
    else
    {
      v15 = 0;
    }
    v16 = *v4 + 8;
    if ( v16 < *v4 )
    {
      v16 = -1;
      v6 = -1073741675;
    }
    else
    {
      v6 = 0;
    }
    if ( v6 >= 0 )
    {
      v17 = v16 + ((v37 + 3) & 0xFFFFFFFC);
      if ( v17 < v16 )
      {
        v17 = -1;
        v6 = -1073741675;
      }
      else
      {
        v6 = 0;
      }
      if ( v6 >= 0 )
      {
        v18 = v17 + v15;
        if ( v18 < v17 )
        {
          v18 = -1;
          v6 = -1073741675;
        }
        else
        {
          v6 = 0;
        }
        if ( v6 >= 0 )
        {
          v19 = v18 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
          if ( v19 < v18 )
          {
            v19 = -1;
            v6 = -1073741675;
          }
          else
          {
            v6 = 0;
          }
          if ( v6 >= 0 )
          {
            NetBufferListForEcho = IppAllocateNetBufferListForEcho(v19, (__int64)Ipv4SendEchoRequestComplete, v2);
            v38 = NetBufferListForEcho;
            if ( NetBufferListForEcho )
            {
              if ( *v4 )
              {
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v4, 0);
                RtlCopyBufferToMdl(
                  *((_QWORD *)v4 + 1),
                  *(_QWORD *)(*(_QWORD *)(v38 + 8) + 8LL),
                  *(unsigned int *)(*(_QWORD *)(v38 + 8) + 16LL),
                  *v4,
                  v49);
              }
              v21 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17764));
              if ( v21 < 0x10000 )
              {
                _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17764), 0x10000u);
                v21 += 0x10000;
              }
              v22 = _byteswap_ulong(v21);
              *(_DWORD *)(v2 + 64) = v22;
              HIDWORD(v51[26]) = v22;
              v45 = v4 + 16;
              v50[0] = *(_QWORD *)(v2 + 56);
              v50[8] = v4 + 16;
              LODWORD(v50[7]) = v4[12];
              if ( v4[15] )
              {
                LODWORD(v50[10]) = v4[11];
                v50[11] = v4 + 15;
              }
              v50[16] = *(_QWORD *)(a2 + 616);
              v50[17] = 0LL;
              v6 = IppJoinPath(a2, (__int64)v50);
              if ( v6 >= 0 )
              {
                v40 = v50[15];
                if ( *((_BYTE *)v4 + 56) )
                  v32 += 24;
                if ( *((unsigned __int8 *)v4 + 52) != -1 )
                  v32 += 24;
                v23 = ExAllocatePoolWithTag((POOL_TYPE)512, v32, 0x20653449u);
                v3 = v23;
                if ( v23 )
                {
                  memset(v23, 0, v32);
                  v24 = 0;
                  if ( v39 )
                  {
                    *(_QWORD *)v3 = (((v39 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                    v3[2] = *(_DWORD *)(a2 + 24);
                    v3[3] = 1;
                    v24 = (((v39 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
                    v3[4] = 134710017;
                    v3[v43 + 4] = v4[16];
                    v45 = **(unsigned int ***)(*(_QWORD *)v40 + 16LL);
                  }
                  if ( v37 )
                  {
                    *(_QWORD *)v3 = (((v37 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                    v3[2] = *(_DWORD *)(a2 + 24);
                    v3[3] = 1;
                    v24 = (((v37 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
                    memmove(v3 + 4, Src, v37);
                  }
                  if ( *((_BYTE *)v4 + 56) )
                  {
                    v25 = (char *)v3 + v24;
                    *(_QWORD *)v25 = 24LL;
                    *((_DWORD *)v25 + 2) = *(_DWORD *)(a2 + 24);
                    *((_DWORD *)v25 + 3) = 14;
                    v24 += *(_DWORD *)v25;
                    *((_DWORD *)v25 + 4) = 1;
                  }
                  if ( *((unsigned __int8 *)v4 + 52) != -1 )
                  {
                    v26 = (char *)v3 + v24;
                    *(_QWORD *)v26 = 24LL;
                    *((_DWORD *)v26 + 2) = *(_DWORD *)(a2 + 24);
                    *((_DWORD *)v26 + 3) = 21;
                    *((_DWORD *)v26 + 4) = *((unsigned __int8 *)v4 + 52);
                  }
                  *(_OWORD *)(v2 + 88) = v52;
                  *(_OWORD *)(v2 + 104) = v53;
                  *(_OWORD *)(v2 + 160) = *(_OWORD *)v4;
                  *(_OWORD *)(v2 + 176) = *((_OWORD *)v4 + 1);
                  *(_OWORD *)(v2 + 192) = *((_OWORD *)v4 + 2);
                  *(_OWORD *)(v2 + 208) = *((_OWORD *)v4 + 3);
                  *(_QWORD *)(v2 + 224) = *((_QWORD *)v4 + 8);
                  *(_DWORD *)(v2 + 120) = 259;
                  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17736));
                  if ( IppFindEchoRequest(a2 + 17624, v27, &v52) )
                  {
                    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17736), NewIrql);
                    v6 = -1073741270;
                  }
                  else
                  {
                    IppInsertEchoRequest(a2 + 17624, v28, v2);
                    _InterlockedAdd((volatile signed __int32 *)(v2 + 8), 1u);
                    *(LARGE_INTEGER *)(v2 + 80) = KeQueryPerformanceCounter(0LL);
                    v29 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17752));
                    v30 = IppMillisecondsToTicks(v4[7]);
                    IppStartEchoRequestTimer(a2, v2, v29 / 0x1F4, v30);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17752));
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v2);
                    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17736), NewIrql);
                    v51[0] = v38;
                    LOBYTE(v51[26]) = 8;
                    LOWORD(v51[7]) = 1;
                    LODWORD(v51[18]) = v4[12];
                    v51[19] = v45;
                    v51[4] = v50[15];
                    v51[9] = v3;
                    HIDWORD(v51[8]) = v32;
                    IppSendControl(0, a2, (__int64)v51);
                    v6 = 0;
                  }
                }
                else
                {
                  v6 = -1073741670;
                }
                v7 = v38;
                v8 = v40;
                goto LABEL_82;
              }
              if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_c343e0171a888edf297838792a8da4df_Traceguids);
              }
              v7 = v38;
            }
            else
            {
              v6 = -1073741670;
              v7 = 0LL;
            }
            goto LABEL_27;
          }
        }
      }
    }
LABEL_26:
    v7 = 0LL;
LABEL_27:
    v8 = 0LL;
    goto LABEL_82;
  }
  v6 = -1073741801;
  v7 = 0LL;
  v8 = 0LL;
LABEL_82:
  if ( v8 )
    IppDereferencePath(v8);
  if ( MemoryDescriptorList )
  {
    if ( v36 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( Mdl )
  {
    if ( v33 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( v6 < 0 )
  {
    if ( v7 )
    {
      *(_DWORD *)(v7 + 140) = v6;
      *(_DWORD *)(v2 + 68) |= 2u;
      NetioDereferenceNetBufferList(v7, 0LL);
    }
    else
    {
      if ( v42 )
      {
        if ( v34 )
          MmUnlockPages(v42);
        IoFreeMdl(v42);
      }
      if ( v2 )
        IppDereferenceEchoRequest((PVOID)v2);
    }
  }
  return (unsigned int)v6;
}
