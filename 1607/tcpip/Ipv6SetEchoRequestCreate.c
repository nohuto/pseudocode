/*
 * XREFs of Ipv6SetEchoRequestCreate @ 0x1C0182818
 * Callers:
 *     Ipv6SetAllEchoRequestParameters @ 0x1C01826B0 (Ipv6SetAllEchoRequestParameters.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     IppMillisecondsToTicks @ 0x1C0020380 (IppMillisecondsToTicks.c)
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0057530 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4 (IN6_IS_ADDR_UNSPECIFIED.c)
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

__int64 __fastcall Ipv6SetEchoRequestCreate(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  unsigned int *v5; // r14
  int v6; // ebx
  void *v7; // rdi
  __int64 v8; // r13
  __int128 *v9; // rax
  unsigned __int16 v11; // ax
  PVOID MappedSystemVa; // rax
  PVOID PoolWithTag; // rax
  unsigned __int16 v14; // r9
  unsigned int v15; // ecx
  unsigned int v16; // r10d
  unsigned int v17; // r9d
  ULONG v18; // ecx
  __int64 NetBufferListForEcho; // rax
  __int64 v20; // rbx
  unsigned int v21; // ecx
  unsigned __int32 v22; // ecx
  __int64 v23; // rcx
  __int64 v24; // rbx
  char *v25; // rax
  char *v26; // r13
  unsigned int v27; // edx
  char *v28; // rcx
  char *v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rdx
  unsigned __int64 v32; // rdi
  int v33; // eax
  int *v34; // rax
  int *v35; // rcx
  int v36; // r8d
  unsigned __int16 v38; // [rsp+50h] [rbp-288h]
  KIRQL NewIrql; // [rsp+54h] [rbp-284h]
  char v40; // [rsp+55h] [rbp-283h]
  char v41; // [rsp+56h] [rbp-282h]
  char v42; // [rsp+57h] [rbp-281h]
  unsigned __int16 v43; // [rsp+58h] [rbp-280h]
  unsigned __int16 v44; // [rsp+60h] [rbp-278h]
  char v45; // [rsp+64h] [rbp-274h]
  int v46; // [rsp+68h] [rbp-270h]
  _QWORD *v47; // [rsp+70h] [rbp-268h]
  unsigned int v48; // [rsp+78h] [rbp-260h]
  struct _MDL *Mdl; // [rsp+80h] [rbp-258h]
  PMDL MemoryDescriptorList; // [rsp+88h] [rbp-250h]
  PMDL v51; // [rsp+90h] [rbp-248h]
  __int64 v52; // [rsp+A0h] [rbp-238h]
  int *Compartment; // [rsp+A8h] [rbp-230h]
  const IN6_ADDR *v54; // [rsp+B0h] [rbp-228h]
  int v55; // [rsp+C0h] [rbp-218h]
  void *Src; // [rsp+D0h] [rbp-208h]
  __int128 v57; // [rsp+E8h] [rbp-1F0h] BYREF
  char v58[8]; // [rsp+F8h] [rbp-1E0h] BYREF
  _QWORD v59[20]; // [rsp+100h] [rbp-1D8h] BYREF
  _QWORD v60[28]; // [rsp+1A0h] [rbp-138h] BYREF
  __int128 v61; // [rsp+280h] [rbp-58h] BYREF
  __int128 v62; // [rsp+290h] [rbp-48h]

  v4 = 0LL;
  v41 = 0;
  v42 = 0;
  v40 = 0;
  MemoryDescriptorList = 0LL;
  v51 = 0LL;
  Mdl = 0LL;
  Src = 0LL;
  v38 = 0;
  v52 = 0LL;
  v43 = 0;
  v44 = 0;
  Compartment = 0LL;
  v57 = 0LL;
  memset(v60, 0, 0xD8uLL);
  v47 = 0LL;
  memset(v59, 0, 0x98uLL);
  v45 = 0;
  v5 = *(unsigned int **)(a1 + 32);
  if ( v5 && v5[7] )
  {
    v9 = *(__int128 **)(a1 + 16);
    v61 = *v9;
    v62 = v9[1];
    DWORD2(v61) = (unsigned int)PsGetCurrentProcessId();
    if ( !*((_QWORD *)v5 + 2) || v5[6] > v5[1] )
    {
      v6 = -1073741811;
      goto LABEL_72;
    }
    if ( *v5 )
    {
      MemoryDescriptorList = IoAllocateMdl(*((PVOID *)v5 + 1), *v5, 0, 1u, 0LL);
      if ( !MemoryDescriptorList )
      {
        v6 = -1073741801;
        v7 = 0LL;
        v8 = 0LL;
        goto LABEL_73;
      }
      MmProbeAndLockPages(MemoryDescriptorList, 1, IoReadAccess);
      v41 = 1;
      if ( !((MemoryDescriptorList->MdlFlags & 5) != 0
           ? MemoryDescriptorList->MappedSystemVa
           : MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000010u)) )
      {
        v6 = -1073741670;
        v7 = 0LL;
        v8 = 0LL;
        goto LABEL_73;
      }
    }
    v11 = *((_WORD *)v5 + 20);
    if ( v11 )
    {
      v51 = IoAllocateMdl(*((PVOID *)v5 + 4), v11, 0, 1u, 0LL);
      if ( !v51 )
      {
        v6 = -1073741801;
        v7 = 0LL;
        v8 = 0LL;
        goto LABEL_73;
      }
      MmProbeAndLockPages(v51, 1, IoReadAccess);
      v42 = 1;
      if ( (v51->MdlFlags & 5) != 0 )
        MappedSystemVa = v51->MappedSystemVa;
      else
        MappedSystemVa = MmMapLockedPagesSpecifyCache(v51, 0, MmCached, 0LL, 0, 0x40000010u);
      Src = MappedSystemVa;
      if ( !MappedSystemVa )
      {
        v6 = -1073741670;
        v7 = 0LL;
        v8 = 0LL;
        goto LABEL_73;
      }
      v43 = *((_WORD *)v5 + 20);
      v38 = (((v43 + 7) & 0xFFF8) + 16) & 0xFFF8;
    }
    Mdl = IoAllocateMdl(*((PVOID *)v5 + 2), v5[1], 0, 1u, 0LL);
    if ( !Mdl )
    {
      v6 = -1073741801;
      v7 = 0LL;
      v8 = 0LL;
      goto LABEL_73;
    }
    MmProbeAndLockPages(Mdl, 1, IoWriteAccess);
    v40 = 1;
    DWORD2(v57) = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    Compartment = (int *)IppGetCompartment(a2, (__int64)&v57);
    if ( Compartment )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x100uLL, 0x20653649u);
      v4 = (__int64)PoolWithTag;
      if ( !PoolWithTag )
      {
LABEL_28:
        v6 = -1073741670;
        goto LABEL_3;
      }
      memset(PoolWithTag, 0, 0x100uLL);
      *(_DWORD *)(v4 + 8) = 1;
      RtlInitializeTimerWheelEntry(0LL, v4 + 32, 0LL, 0LL);
      *(_QWORD *)(v4 + 24) = v4 + 16;
      *(_QWORD *)(v4 + 16) = v4 + 16;
      KeInitializeSpinLock((PKSPIN_LOCK)v4);
      *(_QWORD *)(v4 + 56) = Compartment;
      *(_QWORD *)(v4 + 72) = Mdl;
      if ( *((_BYTE *)v5 + 53) )
      {
        v14 = 24;
        v44 = 24;
        v38 += 40;
      }
      else
      {
        v14 = 0;
      }
      v15 = *v5 + 8;
      if ( v15 < *v5 )
      {
        v15 = -1;
        v6 = -1073741675;
      }
      else
      {
        v6 = 0;
      }
      if ( v6 >= 0 )
      {
        v46 = v43 + 7;
        v16 = (v46 & 0xFFFFFFF8) + v15;
        if ( v16 < v15 )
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
          v55 = v14;
          v17 = v14 + v16;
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
            v18 = v17 + *(unsigned __int16 *)(*(_QWORD *)(a2 + 16) + 8LL);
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
              NetBufferListForEcho = IppAllocateNetBufferListForEcho(v18, (__int64)Ipv6SendEchoRequestComplete, v4);
              v20 = NetBufferListForEcho;
              v52 = NetBufferListForEcho;
              if ( !NetBufferListForEcho )
                goto LABEL_28;
              if ( *v5 )
              {
                NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(NetBufferListForEcho + 8), *v5, 0);
                RtlCopyBufferToMdl(
                  *((_QWORD *)v5 + 1),
                  *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL),
                  *(unsigned int *)(*(_QWORD *)(v20 + 8) + 16LL),
                  *v5,
                  v58);
              }
              v21 = _InterlockedIncrement((volatile signed __int32 *)(a2 + 17916));
              if ( v21 < 0x10000 )
              {
                _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 17916), 0x10000u);
                v21 += 0x10000;
              }
              v22 = _byteswap_ulong(v21);
              *(_DWORD *)(v4 + 64) = v22;
              HIDWORD(v60[26]) = v22;
              v54 = (const IN6_ADDR *)(v5 + 18);
              v59[0] = *(_QWORD *)(v4 + 56);
              v59[8] = v5 + 18;
              LODWORD(v59[7]) = v5[12];
              if ( !IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)(v5 + 14)) )
              {
                LODWORD(v59[10]) = v5[11];
                v59[11] = v23;
              }
              v59[16] = *(_QWORD *)(a2 + 4256);
              v59[17] = 0LL;
              v6 = IppJoinPath(a2, (__int64)v59);
              if ( v6 >= 0 )
              {
                v24 = v59[15];
                v47 = (_QWORD *)v59[15];
                if ( *((unsigned __int8 *)v5 + 52) != -1 )
                  v38 += 24;
                v25 = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, v38, 0x20653649u);
                v26 = v25;
                if ( v25 )
                {
                  memset(v25, 0, v38);
                  v27 = 0;
                  v48 = 0;
                  if ( v44 )
                  {
                    *(_QWORD *)v26 = (((v55 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                    *((_DWORD *)v26 + 2) = *(_DWORD *)(a2 + 24);
                    *((_DWORD *)v26 + 3) = 32;
                    v48 = (((v55 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8;
                    v26[17] = (v44 >> 3) - 1;
                    *((_WORD *)v26 + 9) = 256;
                    *(_OWORD *)(v26 + 24) = *(_OWORD *)(v5 + 18);
                    v54 = **(const IN6_ADDR ***)(*(_QWORD *)v24 + 16LL);
                    IN6_UNCANONICALIZE_SCOPE_ID(v54);
                    v27 = v48;
                  }
                  if ( v43 )
                  {
                    v28 = &v26[v27];
                    *(_QWORD *)v28 = ((v46 & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL;
                    *((_DWORD *)v28 + 2) = *(_DWORD *)(a2 + 24);
                    *((_DWORD *)v28 + 3) = 1;
                    v48 = *(_DWORD *)v28 + v27;
                    memmove(v28 + 16, Src, v43);
                  }
                  if ( *((_BYTE *)v5 + 52) )
                  {
                    v29 = &v26[v48];
                    *(_QWORD *)v29 = 24LL;
                    *((_DWORD *)v29 + 2) = *(_DWORD *)(a2 + 24);
                    *((_DWORD *)v29 + 3) = 21;
                    *((_DWORD *)v29 + 4) = *((unsigned __int8 *)v5 + 52);
                  }
                  *(_OWORD *)(v4 + 88) = v61;
                  *(_OWORD *)(v4 + 104) = v62;
                  *(_OWORD *)(v4 + 168) = *(_OWORD *)v5;
                  *(_OWORD *)(v4 + 184) = *((_OWORD *)v5 + 1);
                  *(_OWORD *)(v4 + 200) = *((_OWORD *)v5 + 2);
                  *(_OWORD *)(v4 + 216) = *((_OWORD *)v5 + 3);
                  *(_OWORD *)(v4 + 232) = *((_OWORD *)v5 + 4);
                  *(_QWORD *)(v4 + 248) = *((_QWORD *)v5 + 10);
                  *(_DWORD *)(v4 + 120) = 259;
                  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 17888));
                  if ( !IppFindEchoRequest(a2 + 17776, v30, &v61) )
                  {
                    IppInsertEchoRequest(a2 + 17776, v31, v4);
                    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
                    *(LARGE_INTEGER *)(v4 + 80) = KeQueryPerformanceCounter(0LL);
                    v32 = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
                    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a2 + 17904));
                    v33 = IppMillisecondsToTicks(v5[7]);
                    IppStartEchoRequestTimer(a2, v4, v32 / 0x1F4, v33);
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17904));
                    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a2 + 17888));
                    KeReleaseSpinLock((PKSPIN_LOCK)v4, NewIrql);
                    v60[0] = v52;
                    LOBYTE(v60[26]) = 0x80;
                    LOWORD(v60[7]) = 58;
                    LODWORD(v60[18]) = v5[12];
                    v60[19] = v54;
                    v60[4] = v59[15];
                    v60[9] = v26;
                    HIDWORD(v60[8]) = v38;
                    IppSendControl(0, a2, (__int64)v60);
                    v6 = 0;
                    v7 = v26;
                    v8 = (__int64)v47;
                    goto LABEL_73;
                  }
                  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 17888), NewIrql);
                  v6 = -1073741270;
                  v7 = v26;
                }
                else
                {
                  v6 = -1073741670;
                  v7 = 0LL;
                }
                v8 = (__int64)v47;
                goto LABEL_74;
              }
              v45 = 13;
            }
          }
        }
      }
LABEL_72:
      v7 = 0LL;
      v8 = 0LL;
LABEL_73:
      if ( v6 >= 0 )
        goto LABEL_90;
      goto LABEL_74;
    }
  }
  v6 = -1073741811;
LABEL_3:
  v7 = 0LL;
  v8 = 0LL;
LABEL_74:
  if ( v52 )
  {
    *(_DWORD *)(v52 + 140) = v6;
    *(_DWORD *)(v4 + 68) |= 2u;
    NetioDereferenceNetBufferList(v52, 0LL);
  }
  else
  {
    if ( Mdl )
    {
      if ( v40 )
        MmUnlockPages(Mdl);
      IoFreeMdl(Mdl);
    }
    if ( v4 )
      IppDereferenceEchoRequest((PVOID)v4);
  }
  if ( (dword_1C01CFF38 & 0x80000) != 0 )
  {
    v34 = 0LL;
    v35 = 0LL;
    LOBYTE(v36) = 0;
    if ( v47 )
    {
      v34 = **(int ***)(*v47 + 16LL);
      v35 = (int *)v47[2];
    }
    else if ( v5 )
    {
      v34 = (int *)(v5 + 14);
      v35 = (int *)(v5 + 18);
    }
    if ( Compartment )
      v36 = *Compartment;
    LogEtwIcmpDrop(a2, 0, 128, SBYTE1(v60[26]), v45, v6, v36, v34, v35);
    v8 = (__int64)v47;
  }
LABEL_90:
  if ( v8 )
    IppDereferencePath(v8);
  if ( MemoryDescriptorList )
  {
    if ( v41 )
      MmUnlockPages(MemoryDescriptorList);
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( v51 )
  {
    if ( v42 )
      MmUnlockPages(v51);
    IoFreeMdl(v51);
  }
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return (unsigned int)v6;
}
