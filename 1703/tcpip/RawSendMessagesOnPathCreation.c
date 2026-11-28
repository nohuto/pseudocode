/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C0096B28
 * Callers:
 *     RawSendMessages @ 0x1C009684C (RawSendMessages.c)
 *     RawSendOnJoinPathComplete @ 0x1C01373B4 (RawSendOnJoinPathComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     RawCleanupEndpoint @ 0x1C007E7C0 (RawCleanupEndpoint.c)
 *     InetSendDatagramsOnPathAf @ 0x1C00973EC (InetSendDatagramsOnPathAf.c)
 *     InetQueryPathInfoAf @ 0x1C00BB7E8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qpqbqbqqq @ 0x1C011B494 (Template_qpqbqbqqq.c)
 *     NlppNextHopAddressType @ 0x1C011B8A8 (NlppNextHopAddressType.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C01376DC (WPP_SF_q_SOCKADDR_DD.c)
 *     IppFillChecksumAtOffset @ 0x1C015EA4C (IppFillChecksumAtOffset.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 *a10,
        void (__fastcall *a11)(__int64, _QWORD, __int64),
        __int64 a12)
{
  __int64 v13; // r12
  __int64 *v15; // r13
  int PathInfoAf; // r14d
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rbx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rax
  __int64 v23; // rdx
  struct _MDL *v24; // r8
  __int64 v25; // rax
  __int64 v26; // r9
  __int16 v27; // ax
  KIRQL v28; // al
  __int64 v29; // r8
  __int64 v30; // r12
  __int64 v31; // r8
  __int64 v33; // rdx
  __int64 v34; // rcx
  ADDRESS_FAMILY *v35; // r13
  UCHAR v36; // al
  __int64 v37; // rdx
  int v38; // r9d
  __int64 v39; // r11
  __int64 v40; // rcx
  unsigned int v41; // r9d
  unsigned int v42; // eax
  struct _MDL *PoolWithTag; // rax
  KIRQL v44; // al
  __int64 v45; // r10
  KIRQL v46; // bl
  int v47; // edx
  ADDRESS_FAMILY *v48; // rax
  UCHAR v49; // al
  __int64 v50; // r8
  __int64 *v51; // rbx
  PMDL v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // rbx
  __int64 v55; // rax
  int v56; // [rsp+28h] [rbp-D8h]
  int v57; // [rsp+30h] [rbp-D0h]
  unsigned int v58; // [rsp+80h] [rbp-80h]
  ULONG Length; // [rsp+84h] [rbp-7Ch]
  PVOID VirtualAddress; // [rsp+88h] [rbp-78h]
  ADDRESS_FAMILY *VirtualAddressa; // [rsp+88h] [rbp-78h]
  unsigned __int64 VirtualAddressb; // [rsp+88h] [rbp-78h]
  __int64 v63; // [rsp+A8h] [rbp-58h]
  struct _MDL *v64; // [rsp+B0h] [rbp-50h]
  __int128 v65; // [rsp+D0h] [rbp-30h]
  _QWORD v66[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v67; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v69[7]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v70[16]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v71[2]; // [rsp+1D0h] [rbp+D0h] BYREF

  v13 = a5;
  v15 = a10;
  PathInfoAf = a1;
  v18 = 0LL;
  v58 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_21;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1) && a5 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v33 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v33 + 80);
    if ( (dword_1C01E4FD8 & 2) != 0 )
    {
      v34 = *(_QWORD *)(a2 + 56);
      LOBYTE(v33) = v34 != a4;
      v35 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v34, v33, *(_QWORD *)(a2 + 112), 0LL);
      VirtualAddressa = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                            *(unsigned __int16 *)(*(_QWORD *)(a2 + 56) + 24LL),
                                            *(_QWORD *)(a2 + 56) != a4,
                                            1,
                                            *(_QWORD *)(a5 + 16),
                                            *(_DWORD *)(a5 + 8),
                                            0);
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(a2 + 72));
        v71[1] = 0LL;
        v71[0] = a2;
        SOCKADDR_SIZE(*VirtualAddressa);
        v36 = SOCKADDR_SIZE(*v35);
        Template_qpqbqbqqq(*(_DWORD *)(v37 + 8), v37, (unsigned int)v71, 3, a2, v36, (__int64)v35, v38, v39);
      }
    }
    goto LABEL_21;
  }
  if ( a3 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
    goto LABEL_5;
  memset(v70, 0, sizeof(v70));
  PathInfoAf = InetQueryPathInfoAf(a4, a5, a9, *(_QWORD *)(a2 + 88), (__int64)v70, 0LL);
  if ( PathInfoAf >= 0 )
  {
    if ( v70[13] )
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
          goto LABEL_71;
        v21 = 0xFFFFLL;
        v22 = v15[3];
        if ( *(_WORD *)(a4 + 24) != 23 )
          v21 = 65515LL;
        if ( v22 > v21 )
        {
          FsbFree(v20);
          *(_DWORD *)(v18 + 40) = -1073741306;
LABEL_20:
          v28 = KfRaiseIrql(2u);
          v29 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(v29 + *(_QWORD *)(a4 + 128) + 16) += v58;
          KeLowerIrql(v28);
          goto LABEL_21;
        }
        if ( !v22 )
          break;
        v23 = *((unsigned int *)v15 + 4);
        if ( !(_DWORD)v23 )
        {
          v24 = (struct _MDL *)v15[1];
LABEL_14:
          *(_QWORD *)v20 = 0LL;
          goto LABEL_15;
        }
        v40 = v15[1];
        v41 = *(_DWORD *)(v40 + 40) - v23;
        if ( (unsigned int)v22 < v41 )
          v41 = v15[3];
        Length = v41;
        VirtualAddressb = v23 + *(_QWORD *)(v40 + 32) + *(unsigned int *)(v40 + 44);
        v63 = v41;
        v42 = MmSizeOfMdl((PVOID)VirtualAddressb, v41);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v42, 0x4D506152u);
        v64 = PoolWithTag;
        *(_QWORD *)v20 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_70;
        PoolWithTag->Next = 0LL;
        PoolWithTag->ByteCount = v63;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->StartVa = (PVOID)(VirtualAddressb & 0xFFFFFFFFFFFFF000uLL);
        PoolWithTag->ByteOffset = VirtualAddressb & 0xFFF;
        PoolWithTag->Size = 8 * ((((VirtualAddressb & 0xFFF) + v63 + 4095) >> 12) + 6);
        IoBuildPartialMdl((PMDL)v15[1], PoolWithTag, (PVOID)VirtualAddressb, Length);
        v24 = v64;
        **(_QWORD **)v20 = *(_QWORD *)v15[1];
LABEL_15:
        LOBYTE(v56) = 0;
        v25 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v20,
                v24,
                0LL,
                *((_DWORD *)v15 + 6),
                v56);
        VirtualAddress = (PVOID)v25;
        if ( !v25 )
        {
          v52 = *(PMDL *)v20;
          if ( *(_QWORD *)v20 )
          {
            if ( (v52->MdlFlags & 0x20) != 0 )
              MmUnmapLockedPages(v52->MappedSystemVa, *(PMDL *)v20);
            ExFreePoolWithTag(*(PVOID *)v20, 0);
            *(_QWORD *)v20 = 0LL;
          }
LABEL_70:
          FsbFree(v20);
LABEL_71:
          *(_DWORD *)(v18 + 40) = -1073741801;
          goto LABEL_20;
        }
        *(_QWORD *)(v20 + 8) = v18;
        *(_QWORD *)(v18 + 32) += v15[3];
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 24));
        ++v58;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v44 = KfRaiseIrql(2u);
          v45 = *(_QWORD *)(a2 + 56);
          v46 = v44;
          LOBYTE(v47) = v45 != a4;
          v48 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v45 + 24),
                                    v47,
                                    1,
                                    *(_QWORD *)(v13 + 16),
                                    *(_DWORD *)(v13 + 8),
                                    0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            *(_QWORD *)&v65 = v48;
            v49 = SOCKADDR_SIZE(*v48);
            v57 = *((_DWORD *)v15 + 6);
            WORD4(v65) = v49;
            v67 = v65;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v50 + 24), v49, v50, a2, (__int64)&v67, v58, v57);
          }
          KeLowerIrql(v46);
          v25 = (__int64)VirtualAddress;
        }
        if ( *(_WORD *)(a4 + 24) == 23
          && *(_DWORD *)(a2 + 64) == 58
          && (v51 = *(__int64 **)(v25 + 8), *((_DWORD *)v51 + 6)) )
        {
          v27 = 2;
          if ( v51 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v51, v26);
              v51 = (__int64 *)*v51;
            }
            while ( v51 );
            v13 = a5;
            v27 = 2;
          }
        }
        else
        {
          v27 = -1;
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
          v27,
          0,
          0,
          0);
        v15 = (__int64 *)*v15;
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
    v66[0] = v13;
    v66[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v66);
  }
  v30 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
      while ( *(_DWORD *)(a2 + 8) )
        ;
      v53 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v30 = v53;
    }
    v54 = *(_QWORD *)(a2 + 120);
    memset(&v69[1], 0, 0x28uLL);
    v69[0] = *(_QWORD *)(v54 + 40);
    v55 = *(_QWORD *)(v54 + 48);
    v69[3] = v30;
    (*(void (__fastcall **)(_QWORD *))(v55 + 184))(v69);
  }
  if ( a4 != *(_QWORD *)(a2 + 120) && a4 )
    InetDereferenceAf(a4);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) != 1 )
      return 259LL;
    v31 = *(_QWORD *)(v18 + 32);
  }
  else
  {
    v31 = 0LL;
  }
  if ( v18 )
    PathInfoAf = *(_DWORD *)(v18 + 40);
  a11(a12, (unsigned int)PathInfoAf, v31);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a2);
  if ( v18 )
    FsbFree(v18);
  return 259LL;
}
