/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C00807B8
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C00806D0 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0028EBC (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppSendControl @ 0x1C002B0A4 (IppSendControl.c)
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C005D3C8 (IN6_UNCANONICALIZE_SCOPE_ID.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  char *v2; // r15
  char *v3; // r12
  unsigned int *v4; // r14
  __int128 *v5; // rax
  struct _MDL *v6; // rax
  struct _MDL *v7; // r13
  PVOID MappedSystemVa; // rax
  unsigned __int16 v9; // ax
  int v10; // ebx
  __int64 v11; // rdi
  __int64 v12; // rcx
  PVOID v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r13
  __int64 Compartment; // rax
  __int64 v17; // rbx
  char *PoolWithTag; // rax
  unsigned __int16 v19; // r9
  unsigned int v20; // ecx
  unsigned int v21; // r10d
  unsigned int v22; // r9d
  ULONG v23; // ecx
  __int64 NetBufferListForEcho; // rax
  unsigned int v25; // eax
  unsigned __int32 v26; // eax
  __int64 v27; // rcx
  char *v28; // rax
  int v29; // ebx
  char *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rdx
  unsigned __int64 v33; // rdi
  unsigned int v34; // eax
  unsigned __int64 v36; // rcx
  __int64 v37; // rcx
  char *v38; // rcx
  unsigned __int16 v39; // [rsp+30h] [rbp-268h]
  char v40; // [rsp+34h] [rbp-264h]
  char v41; // [rsp+35h] [rbp-263h]
  char v42; // [rsp+36h] [rbp-262h]
  KIRQL NewIrql; // [rsp+37h] [rbp-261h]
  unsigned __int16 v44; // [rsp+38h] [rbp-260h]
  __int64 v45; // [rsp+40h] [rbp-258h]
  unsigned __int16 v46; // [rsp+48h] [rbp-250h]
  __int64 v47; // [rsp+50h] [rbp-248h]
  struct _MDL *Mdl; // [rsp+58h] [rbp-240h]
  PMDL MemoryDescriptorList; // [rsp+60h] [rbp-238h]
  struct _MDL *v50; // [rsp+68h] [rbp-230h]
  const IN6_ADDR *v52; // [rsp+70h] [rbp-228h]
  void *Src; // [rsp+78h] [rbp-220h]
  int v54; // [rsp+88h] [rbp-210h] BYREF
  int v55; // [rsp+90h] [rbp-208h]
  int v56; // [rsp+98h] [rbp-200h]
  PVOID v57; // [rsp+A0h] [rbp-1F8h]
  __int128 v58; // [rsp+A8h] [rbp-1F0h] BYREF
  char v59[8]; // [rsp+B8h] [rbp-1E0h] BYREF
  _QWORD v60[20]; // [rsp+C0h] [rbp-1D8h] BYREF
  _QWORD v61[28]; // [rsp+160h] [rbp-138h] BYREF
  __int128 v62; // [rsp+240h] [rbp-58h] BYREF
  __int128 v63; // [rsp+250h] [rbp-48h]

  v2 = 0LL;
  v41 = 0;
  v42 = 0;
  v40 = 0;
  Mdl = 0LL;
  MemoryDescriptorList = 0LL;
  v50 = 0LL;
  Src = 0LL;
  v3 = 0LL;
  v39 = 0;
  v44 = 0;
  v46 = 0;
  v58 = 0LL;
  memset(v61, 0, 216);
  memset(v60, 0, 152);
  v4 = *(unsigned int **)(a1 + 32);
  if ( !v4 )
    return 3221225485LL;
  if ( !v4[7] )
    return 3221225485LL;
  v5 = *(__int128 **)(a1 + 16);
  v62 = *v5;
  v63 = v5[1];
  DWORD2(v62) = (unsigned int)PsGetCurrentProcessId();
  if ( !*((_QWORD *)v4 + 2) || v4[6] > v4[1] )
    return 3221225485LL;
  if ( *v4 )
  {
    v6 = IoAllocateMdl(*((PVOID *)v4 + 1), *v4, 0, 1u, 0LL);
    Mdl = v6;
    if ( !v6 )
    {
      v10 = -1073741801;
      v11 = 0LL;
      v12 = 0LL;
      goto LABEL_61;
    }
    v7 = v6;
    MmProbeAndLockPages(v6, 1, IoReadAccess);
    v41 = 1;
    if ( (v7->MdlFlags & 5) != 0 )
      MappedSystemVa = v7->MappedSystemVa;
    else
      MappedSystemVa = MmMapLockedPagesSpecifyCache(v7, 0, MmCached, 0LL, 0, 0x40000010u);
    v57 = MappedSystemVa;
    if ( !MappedSystemVa )
    {
      v10 = -1073741670;
      v11 = 0LL;
      v12 = 0LL;
      goto LABEL_61;
    }
  }
  v9 = *((_WORD *)v4 + 20);
  if ( v9 )
  {
    MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v4 + 4), v9, 0, 1u, 0LL);
    if ( !MemoryDescriptorList )
    {
      v10 = -1073741801;
      v11 = 0LL;
      v12 = 0LL;
      goto LABEL_61;
    }
    MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
    v42 = 1;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
      v13 = MemoryDescriptorList->MappedSystemVa;
    else
      v13 = MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u);
    Src = v13;
    if ( !v13 )
    {
      v10 = -1073741670;
      v11 = 0LL;
      v12 = 0LL;
      goto LABEL_61;
    }
    v44 = *((_WORD *)v4 + 20);
    v39 = (((v44 + 7) & 0xFFF8) + 16) & 0xFFF8;
  }
  v50 = IoAllocateMdl(*((PVOID *)v4 + 2), v4[1], 0, 1u, 0LL);
  if ( v50 )
  {
    MmProbeAndLockPages(v50, 1, IoWriteAccess);
    v40 = 1;
    DWORD2(v58) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v14);
    v15 = a2;
    Compartment = IppGetCompartment(a2, &v58);
    v17 = Compartment;
    if ( Compartment )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
      v2 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 0x100uLL);
        *((_DWORD *)v2 + 2) = 1;
        RtlInitializeTimerWheelEntry(0LL, v2 + 32, 0LL, 0LL);
        *((_QWORD *)v2 + 3) = v2 + 16;
        *((_QWORD *)v2 + 2) = v2 + 16;
        KeInitializeSpinLock((PKSPIN_LOCK)v2);
        *((_QWORD *)v2 + 7) = v17;
        *((_QWORD *)v2 + 9) = v50;
        if ( *((_BYTE *)v4 + 53) )
        {
          v19 = 24;
          v46 = 24;
          v39 += 40;
        }
        else
        {
          v19 = 0;
        }
        v20 = *v4 + 8;
        if ( v20 < *v4 )
        {
          v20 = -1;
          v10 = -1073741675;
        }
        else
        {
          v10 = 0;
        }
        if ( v10 >= 0 )
        {
          v55 = v44 + 7;
          v21 = (v55 & 0xFFFFFFF8) + v20;
          if ( v21 < v20 )
          {
            v21 = -1;
            v10 = -1073741675;
          }
          else
          {
            v10 = 0;
          }
          if ( v10 >= 0 )
          {
            v56 = v19;
            v22 = v19 + v21;
            if ( v22 < v21 )
            {
              v22 = -1;
              v10 = -1073741675;
            }
            else
            {
              v10 = 0;
            }
            if ( v10 >= 0 )
            {
              v23 = v22 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
              if ( v23 < v22 )
              {
                v23 = -1;
                v10 = -1073741675;
              }
              else
              {
                v10 = 0;
              }
              if ( v10 >= 0 )
              {
                NetBufferListForEcho = IppAllocateNetBufferListForEcho(v23);
                v45 = NetBufferListForEcho;
                if ( NetBufferListForEcho )
                {
                  if ( *v4 )
                  {
                    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v4, 0);
                    RtlCopyBufferToMdl(
                      *((_QWORD *)v4 + 1),
                      *(_QWORD *)(*(_QWORD *)(v45 + 8) + 8LL),
                      *(unsigned int *)(*(_QWORD *)(v45 + 8) + 16LL),
                      *v4,
                      v59);
                  }
                  v25 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17764));
                  if ( v25 < 0x10000 )
                  {
                    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17764), 0x10000u);
                    v25 += *(_DWORD *)(a2 + 17764);
                  }
                  v26 = _byteswap_ulong(v25);
                  *((_DWORD *)v2 + 16) = v26;
                  HIDWORD(v61[26]) = v26;
                  v52 = (const IN6_ADDR *)(v4 + 18);
                  v60[0] = *((_QWORD *)v2 + 7);
                  v60[8] = v4 + 18;
                  LODWORD(v60[7]) = v4[12];
                  if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v4 + 14)) )
                  {
                    LODWORD(v60[10]) = v4[11];
                    v60[11] = v27;
                  }
                  v60[16] = *(_QWORD *)(v15 + 4264);
                  v60[17] = 0LL;
                  v10 = IppJoinPath(v15, (__int64)v60);
                  if ( v10 >= 0 )
                  {
                    v47 = v60[15];
                    if ( *((unsigned __int8 *)v4 + 52) != -1 )
                      v39 += 24;
                    v28 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v39, 0x20653649u);
                    v3 = v28;
                    if ( v28 )
                    {
                      memset(v28, 0, v39);
                      v29 = 0;
                      if ( v46 )
                      {
                        v36 = (((v56 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                        *(_QWORD *)v3 = v36;
                        *((_DWORD *)v3 + 2) = *(_DWORD *)(v15 + 24);
                        *((_DWORD *)v3 + 3) = 32;
                        v29 = v36;
                        v3[17] = (v46 >> 3) - 1;
                        *((_WORD *)v3 + 9) = 256;
                        *(_OWORD *)(v3 + 24) = *(_OWORD *)(v4 + 18);
                        v37 = *(_QWORD *)(*(_QWORD *)v47 + 16LL);
                        v52 = *(const IN6_ADDR **)v37;
                        v54 = *(_DWORD *)(v37 + 8);
                        IN6_UNCANONICALIZE_SCOPE_ID(v52, &v54);
                      }
                      if ( v44 )
                      {
                        v38 = &v3[v29];
                        *(_QWORD *)v38 = ((v55 & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                        *((_DWORD *)v38 + 2) = *(_DWORD *)(v15 + 24);
                        *((_DWORD *)v38 + 3) = 1;
                        v29 += *(_DWORD *)v38;
                        memmove(v38 + 16, Src, v44);
                      }
                      if ( *((_BYTE *)v4 + 52) )
                      {
                        v30 = &v3[v29];
                        *(_QWORD *)v30 = 24LL;
                        *((_DWORD *)v30 + 2) = *(_DWORD *)(v15 + 24);
                        *((_DWORD *)v30 + 3) = 21;
                        *((_DWORD *)v30 + 4) = *((unsigned __int8 *)v4 + 52);
                      }
                      *(_OWORD *)(v2 + 88) = v62;
                      *(_OWORD *)(v2 + 104) = v63;
                      *(_OWORD *)(v2 + 168) = *(_OWORD *)v4;
                      *(_OWORD *)(v2 + 184) = *((_OWORD *)v4 + 1);
                      *(_OWORD *)(v2 + 200) = *((_OWORD *)v4 + 2);
                      *(_OWORD *)(v2 + 216) = *((_OWORD *)v4 + 3);
                      *(_OWORD *)(v2 + 232) = *((_OWORD *)v4 + 4);
                      *((_QWORD *)v2 + 31) = *((_QWORD *)v4 + 10);
                      *((_DWORD *)v2 + 30) = 259;
                      NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v15 + 17736));
                      if ( !IppFindEchoRequest(v15 + 17624, v31, &v62) )
                      {
                        IppInsertEchoRequest(v15 + 17624, v32, v2);
                        _InterlockedAdd((volatile signed __int32 *)v2 + 2, 1u);
                        *((LARGE_INTEGER *)v2 + 10) = KeQueryPerformanceCounter(0LL);
                        v33 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v2);
                        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 17752));
                        v34 = IppMillisecondsToTicks(v4[7]);
                        IppStartEchoRequestTimer(v15, v2, v33 / 0x1F4, v34);
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v15 + 17752));
                        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v15 + 17736));
                        KeReleaseSpinLock((PKSPIN_LOCK)v2, NewIrql);
                        v11 = v45;
                        v61[0] = v45;
                        LOBYTE(v61[26]) = 0x80;
                        LOWORD(v61[7]) = 58;
                        LODWORD(v61[18]) = v4[12];
                        v61[19] = v52;
                        v61[4] = v60[15];
                        v61[9] = v3;
                        HIDWORD(v61[8]) = v39;
                        IppSendControl(0, v15, (__int64)v61);
                        v10 = 0;
LABEL_60:
                        v12 = v47;
                        goto LABEL_61;
                      }
                      KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 17736), NewIrql);
                      v10 = -1073741270;
                    }
                    else
                    {
                      v10 = -1073741670;
                    }
                    v11 = v45;
                    goto LABEL_60;
                  }
                  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
                  {
                    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_74ff8b8f78d6ca930a8376d03cf34478_Traceguids);
                  }
                  v11 = v45;
                }
                else
                {
                  v10 = -1073741670;
                  v11 = 0LL;
                }
LABEL_76:
                v12 = 0LL;
                goto LABEL_61;
              }
            }
          }
        }
      }
      else
      {
        v10 = -1073741670;
      }
    }
    else
    {
      v10 = -1073741811;
    }
    v11 = 0LL;
    goto LABEL_76;
  }
  v10 = -1073741801;
  v11 = 0LL;
  v12 = 0LL;
LABEL_61:
  if ( v12 )
    IppDereferencePath(v12);
  if ( Mdl )
  {
    if ( v41 )
      MmUnlockPages(Mdl);
    IoFreeMdl(Mdl);
  }
  if ( MemoryDescriptorList )
  {
    if ( v42 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  if ( v10 < 0 )
  {
    if ( v11 )
    {
      *(_DWORD *)(v11 + 140) = v10;
      *((_DWORD *)v2 + 17) |= 2u;
      NetioDereferenceNetBufferList(v11, 0LL);
    }
    else
    {
      if ( v50 )
      {
        if ( v40 )
          MmUnlockPages(v50);
        IoFreeMdl(v50);
      }
      if ( v2 )
        IppDereferenceEchoRequest(v2);
    }
  }
  return (unsigned int)v10;
}
