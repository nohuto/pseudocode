/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C009F708
 * Callers:
 *     RawSendMessages @ 0x1C009F438 (RawSendMessages.c)
 *     RawSendOnJoinPathComplete @ 0x1C0130970 (RawSendOnJoinPathComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     _InetDereferenceAf @ 0x1C006A208 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     InetSendDatagramsOnPathAf @ 0x1C009FA2C (InetSendDatagramsOnPathAf.c)
 *     RawCleanupEndpoint @ 0x1C00A0534 (RawCleanupEndpoint.c)
 *     IppFillChecksumAtOffset @ 0x1C00B51C8 (IppFillChecksumAtOffset.c)
 *     InetQueryPathInfoAf @ 0x1C00B89A4 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qpqbqbqqq @ 0x1C0117B34 (Template_qpqbqbqqq.c)
 *     NlppNextHopAddressType @ 0x1C0117E8C (NlppNextHopAddressType.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C0130C78 (WPP_SF_q_SOCKADDR_DD.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        void (__fastcall *a11)(__int64, _QWORD, __int64),
        __int64 a12)
{
  __int64 v13; // r12
  __int64 v15; // r13
  int PathInfoAf; // r14d
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  struct _MDL *v24; // r8
  __int64 v25; // rax
  __int16 v26; // ax
  KIRQL v27; // al
  __int64 v28; // r8
  __int64 v29; // r12
  __int64 v30; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  ADDRESS_FAMILY *v34; // r13
  UCHAR v35; // al
  __int64 v36; // rdx
  int v37; // r9d
  __int64 v38; // r11
  __int64 v39; // rcx
  unsigned int v40; // r9d
  unsigned int v41; // eax
  struct _MDL *PoolWithTag; // rax
  KIRQL v43; // al
  __int64 v44; // r10
  KIRQL v45; // bl
  int v46; // edx
  ADDRESS_FAMILY *v47; // rax
  UCHAR v48; // al
  __int64 v49; // r8
  __int64 *v50; // rbx
  PMDL v51; // rcx
  __int64 v52; // rbx
  __int64 v53; // rbx
  __int64 v54; // rax
  int v55; // [rsp+28h] [rbp-D8h]
  int v56; // [rsp+30h] [rbp-D0h]
  unsigned int v57; // [rsp+70h] [rbp-90h]
  ULONG Length; // [rsp+74h] [rbp-8Ch]
  PVOID VirtualAddress; // [rsp+78h] [rbp-88h]
  ADDRESS_FAMILY *VirtualAddressa; // [rsp+78h] [rbp-88h]
  unsigned __int64 VirtualAddressb; // [rsp+78h] [rbp-88h]
  __int64 v62; // [rsp+A0h] [rbp-60h]
  struct _MDL *v63; // [rsp+B0h] [rbp-50h]
  __int128 v64; // [rsp+C0h] [rbp-40h]
  _QWORD v65[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v66; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v68[7]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v69[16]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v70[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v13 = a5;
  v15 = a10;
  PathInfoAf = a1;
  v18 = 0LL;
  v57 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_21;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2)
    && a5
    && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v32 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v32 + 80);
    if ( (dword_1C01BECB8 & 2) != 0 )
    {
      v33 = *(_QWORD *)(a2 + 56);
      LOBYTE(v32) = v33 != a4;
      v34 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v33, v32, *(_QWORD *)(a2 + 112), 0LL);
      VirtualAddressa = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                            *(unsigned __int16 *)(*(_QWORD *)(a2 + 56) + 24LL),
                                            *(_QWORD *)(a2 + 56) != a4,
                                            1,
                                            *(_QWORD *)(a5 + 16),
                                            *(_DWORD *)(a5 + 8),
                                            0);
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB8 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(a2 + 72));
        v70[1] = 0LL;
        v70[0] = a2;
        SOCKADDR_SIZE(*VirtualAddressa);
        v35 = SOCKADDR_SIZE(*v34);
        Template_qpqbqbqqq(*(_DWORD *)(v36 + 8), v36, (unsigned int)v70, 3, a2, v35, (__int64)v34, v37, v38);
      }
    }
    goto LABEL_21;
  }
  if ( a3 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
    goto LABEL_5;
  memset(v69, 0, 120);
  PathInfoAf = InetQueryPathInfoAf(a4, a5, a9, *(_QWORD *)(a2 + 88), (__int64)v69, 0LL);
  if ( PathInfoAf >= 0 )
  {
    if ( v69[12] )
    {
      if ( (unsigned int)NlppNextHopAddressType() == 4 )
        PathInfoAf = -1073741790;
    }
    else
    {
      PathInfoAf = -1073741251;
    }
    (*(void (**)(void))(*(_QWORD *)(a4 + 48) + 160LL))();
    if ( PathInfoAf >= 0 )
    {
LABEL_5:
      v19 = FsbAllocate(RawSendMessageListPool);
      v18 = v19;
      if ( !v19 )
      {
        PathInfoAf = -1073741801;
        goto LABEL_21;
      }
      *(_DWORD *)(v19 + 24) = 1;
      PathInfoAf = 259;
      *(_QWORD *)(v19 + 16) = a2;
      *(_QWORD *)(v19 + 32) = 0LL;
      *(_QWORD *)(v19 + 8) = a12;
      *(_QWORD *)v19 = a11;
      *(_DWORD *)(v19 + 40) = 0;
      if ( !a10 )
        goto LABEL_20;
      while ( 1 )
      {
        v20 = FsbAllocate(RawSendMessagesPool);
        if ( !v20 )
          goto LABEL_72;
        v21 = 65515LL;
        if ( *(_WORD *)(a4 + 24) == 23 )
          v21 = 0xFFFFLL;
        v22 = *(_QWORD *)(v15 + 24);
        if ( v22 > v21 )
        {
          FsbFree(v20);
          *(_DWORD *)(v18 + 40) = -1073741306;
LABEL_20:
          v27 = KfRaiseIrql(2u);
          v28 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(v28 + *(_QWORD *)(a4 + 128) + 16) += v57;
          KeLowerIrql(v27);
          goto LABEL_21;
        }
        if ( !v22 )
          break;
        v23 = *(unsigned int *)(v15 + 16);
        if ( !(_DWORD)v23 )
        {
          v24 = *(struct _MDL **)(v15 + 8);
LABEL_14:
          *(_QWORD *)v20 = 0LL;
          goto LABEL_15;
        }
        v39 = *(_QWORD *)(v15 + 8);
        v40 = *(_DWORD *)(v39 + 40) - v23;
        if ( (unsigned int)v22 < v40 )
          v40 = *(_QWORD *)(v15 + 24);
        Length = v40;
        VirtualAddressb = v23 + *(_QWORD *)(v39 + 32) + *(unsigned int *)(v39 + 44);
        v62 = v40;
        v41 = MmSizeOfMdl((PVOID)VirtualAddressb, v40);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v41, 0x4D506152u);
        v63 = PoolWithTag;
        *(_QWORD *)v20 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_71;
        PoolWithTag->Next = 0LL;
        PoolWithTag->ByteCount = v62;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->StartVa = (PVOID)(VirtualAddressb & 0xFFFFFFFFFFFFF000uLL);
        PoolWithTag->ByteOffset = VirtualAddressb & 0xFFF;
        PoolWithTag->Size = 8 * ((((VirtualAddressb & 0xFFF) + v62 + 4095) >> 12) + 6);
        IoBuildPartialMdl(*(PMDL *)(v15 + 8), PoolWithTag, (PVOID)VirtualAddressb, Length);
        v24 = v63;
        **(_QWORD **)v20 = **(_QWORD **)(v15 + 8);
LABEL_15:
        LOBYTE(v55) = 0;
        v25 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v20,
                v24,
                0LL,
                *(_DWORD *)(v15 + 24),
                v55);
        VirtualAddress = (PVOID)v25;
        if ( !v25 )
        {
          v51 = *(PMDL *)v20;
          if ( *(_QWORD *)v20 )
          {
            if ( (v51->MdlFlags & 0x20) != 0 )
              MmUnmapLockedPages(v51->MappedSystemVa, *(PMDL *)v20);
            ExFreePoolWithTag(*(PVOID *)v20, 0);
            *(_QWORD *)v20 = 0LL;
          }
LABEL_71:
          FsbFree(v20);
LABEL_72:
          *(_DWORD *)(v18 + 40) = -1073741801;
          goto LABEL_20;
        }
        *(_QWORD *)(v20 + 8) = v18;
        *(_QWORD *)(v18 + 32) += *(_QWORD *)(v15 + 24);
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 24));
        ++v57;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v43 = KfRaiseIrql(2u);
          v44 = *(_QWORD *)(a2 + 56);
          v45 = v43;
          LOBYTE(v46) = v44 != a4;
          v47 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v44 + 24),
                                    v46,
                                    1,
                                    *(_QWORD *)(v13 + 16),
                                    *(_DWORD *)(v13 + 8),
                                    0);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            *(_QWORD *)&v64 = v47;
            v48 = SOCKADDR_SIZE(*v47);
            v56 = *(_DWORD *)(v15 + 24);
            WORD4(v64) = v48;
            v66 = v64;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v49 + 24), v48, v49, a2, (__int64)&v66, v57, v56);
          }
          KeLowerIrql(v45);
          v25 = (__int64)VirtualAddress;
        }
        if ( *(_WORD *)(a4 + 24) == 23
          && *(_DWORD *)(a2 + 64) == 58
          && (v50 = *(__int64 **)(v25 + 8), *((_DWORD *)v50 + 6)) )
        {
          v26 = 2;
          if ( v50 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v50);
              v50 = (__int64 *)*v50;
            }
            while ( v50 );
            v13 = a5;
            v26 = 2;
          }
        }
        else
        {
          v26 = -1;
        }
        InetSendDatagramsOnPathAf(
          a4,
          (_DWORD)VirtualAddress,
          a7,
          a8,
          a9,
          v13,
          0LL,
          *(_DWORD *)(a2 + 64),
          *(_QWORD *)(a2 + 88),
          0LL,
          0,
          v26,
          0,
          0);
        v15 = *(_QWORD *)v15;
        if ( !v15 )
          goto LABEL_20;
      }
      v24 = 0LL;
      goto LABEL_14;
    }
  }
LABEL_21:
  if ( v13 )
  {
    v65[0] = v13;
    v65[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v65);
  }
  v29 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      RtlAcquireWriteLock(a2, &LockHandle);
      v52 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v29 = v52;
    }
    v53 = *(_QWORD *)(a2 + 120);
    memset(&v68[1], 0, 0x28uLL);
    v68[0] = *(_QWORD *)(v53 + 40);
    v54 = *(_QWORD *)(v53 + 48);
    v68[3] = v29;
    (*(void (__fastcall **)(_QWORD *))(v54 + 184))(v68);
  }
  if ( a4 != *(_QWORD *)(a2 + 120) && a4 )
    InetDereferenceAf(a4);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) != 1 )
      return 259LL;
    v30 = *(_QWORD *)(v18 + 32);
  }
  else
  {
    v30 = 0LL;
  }
  if ( v18 )
    PathInfoAf = *(_DWORD *)(v18 + 40);
  a11(a12, (unsigned int)PathInfoAf, v30);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a2);
  if ( v18 )
    FsbFree(v18);
  return 259LL;
}
