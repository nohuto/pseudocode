/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C0065A84
 * Callers:
 *     RawSendMessages @ 0x1C00657D4 (RawSendMessages.c)
 *     RawSendOnJoinPathComplete @ 0x1C013E3C4 (RawSendOnJoinPathComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     InetSendDatagramsOnPathAf @ 0x1C002EF24 (InetSendDatagramsOnPathAf.c)
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 *     InetQueryPathInfoAf @ 0x1C00A93E8 (InetQueryPathInfoAf.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qpqbqbqqq @ 0x1C01208A8 (McTemplateK0qpqbqbqqq.c)
 *     NlppNextHopAddressType @ 0x1C012309C (NlppNextHopAddressType.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C013E6E8 (WPP_SF_q_SOCKADDR_DD.c)
 *     IppFillChecksumAtOffset @ 0x1C016E12C (IppFillChecksumAtOffset.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        int a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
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
  char v19; // al
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rbx
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  __int64 v25; // rdx
  struct _MDL *v26; // r8
  __int64 v27; // rax
  __int16 v28; // ax
  KIRQL v29; // al
  __int64 v30; // r8
  __int64 v31; // r12
  __int64 v32; // r8
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  ADDRESS_FAMILY *v36; // r13
  UCHAR v37; // al
  int v38; // edx
  int v39; // r9d
  __int64 v40; // r11
  __int64 v41; // rcx
  unsigned int v42; // r9d
  unsigned int v43; // eax
  struct _MDL *PoolWithTag; // rax
  KIRQL v45; // al
  __int64 v46; // r10
  KIRQL v47; // bl
  int v48; // edx
  ADDRESS_FAMILY *v49; // rax
  UCHAR v50; // al
  __int64 v51; // r8
  __int64 *v52; // rbx
  PMDL v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rbx
  __int64 v56; // rax
  __int64 v57; // [rsp+28h] [rbp-D8h]
  int v58; // [rsp+30h] [rbp-D0h]
  unsigned int v59; // [rsp+80h] [rbp-80h]
  ULONG Length; // [rsp+84h] [rbp-7Ch]
  _QWORD *VirtualAddress; // [rsp+88h] [rbp-78h]
  ADDRESS_FAMILY *VirtualAddressa; // [rsp+88h] [rbp-78h]
  unsigned __int64 VirtualAddressb; // [rsp+88h] [rbp-78h]
  __int64 v64; // [rsp+A8h] [rbp-58h]
  struct _MDL *v65; // [rsp+B0h] [rbp-50h]
  __int128 v66; // [rsp+D0h] [rbp-30h]
  _QWORD v67[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v68; // [rsp+F0h] [rbp-10h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v70[7]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v71[18]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v72[2]; // [rsp+1E0h] [rbp+E0h] BYREF

  v13 = a5;
  v15 = a10;
  PathInfoAf = a1;
  v18 = 0LL;
  v59 = 0;
  if ( a1 < 0 )
    goto LABEL_21;
  v19 = NetioNcmFastCheckIsAoAcCapable();
  v20 = 0LL;
  if ( v19 && a5 && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v34 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
    ++*(_QWORD *)((char *)TcpipGlobalCounters + v34 + 80);
    if ( (dword_1C01F6F38 & 2) != 0 )
    {
      v35 = *(_QWORD *)(a2 + 56);
      LOBYTE(v20) = v35 != a4;
      v36 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v35, v20, *(_QWORD *)(a2 + 112), 0LL);
      VirtualAddressa = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                            *(unsigned __int16 *)(*(_QWORD *)(a2 + 56) + 24LL),
                                            *(_QWORD *)(a2 + 56) != a4,
                                            1,
                                            *(_QWORD *)(a5 + 16),
                                            *(_DWORD *)(a5 + 8),
                                            0);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(a2 + 72));
        v72[1] = 0LL;
        v72[0] = a2;
        SOCKADDR_SIZE(*VirtualAddressa);
        v37 = SOCKADDR_SIZE(*v36);
        McTemplateK0qpqbqbqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v38,
          (unsigned int)v72,
          3,
          a2,
          v37,
          (__int64)v36,
          v39,
          v40);
      }
    }
    goto LABEL_21;
  }
  if ( a3 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
    goto LABEL_5;
  memset(v71, 0, 0x88uLL);
  PathInfoAf = InetQueryPathInfoAf(a4, a5, a9, *(_QWORD *)(a2 + 88), (__int64)v71, 0LL);
  if ( PathInfoAf >= 0 )
  {
    if ( v71[14] )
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
      v21 = FsbAllocate(RawSendMessageListPool);
      v18 = v21;
      if ( !v21 )
      {
        PathInfoAf = -1073741801;
        goto LABEL_21;
      }
      *(_DWORD *)(v21 + 24) = 1;
      PathInfoAf = 259;
      *(_QWORD *)(v21 + 16) = a2;
      *(_QWORD *)(v21 + 32) = 0LL;
      *(_QWORD *)(v21 + 8) = a12;
      *(_QWORD *)v21 = a11;
      *(_DWORD *)(v21 + 40) = 0;
      if ( !a10 )
        goto LABEL_20;
      while ( 1 )
      {
        v22 = FsbAllocate(RawSendMessagesPool);
        if ( !v22 )
          goto LABEL_71;
        v23 = 0xFFFFLL;
        v24 = v15[3];
        if ( *(_WORD *)(a4 + 24) != 23 )
          v23 = 65515LL;
        if ( v24 > v23 )
        {
          FsbFree(v22);
          *(_DWORD *)(v18 + 40) = -1073741306;
LABEL_20:
          v29 = KfRaiseIrql(2u);
          v30 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(v30 + *(_QWORD *)(a4 + 128) + 16) += v59;
          KeLowerIrql(v29);
          goto LABEL_21;
        }
        if ( !v24 )
          break;
        v25 = *((unsigned int *)v15 + 4);
        if ( !(_DWORD)v25 )
        {
          v26 = (struct _MDL *)v15[1];
LABEL_14:
          *(_QWORD *)v22 = 0LL;
          goto LABEL_15;
        }
        v41 = v15[1];
        v42 = *(_DWORD *)(v41 + 40) - v25;
        if ( (unsigned int)v24 < v42 )
          v42 = v15[3];
        Length = v42;
        VirtualAddressb = v25 + *(_QWORD *)(v41 + 32) + *(unsigned int *)(v41 + 44);
        v64 = v42;
        v43 = MmSizeOfMdl((PVOID)VirtualAddressb, v42);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v43, 0x4D506152u);
        v65 = PoolWithTag;
        *(_QWORD *)v22 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_70;
        PoolWithTag->Next = 0LL;
        PoolWithTag->ByteCount = v64;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->StartVa = (PVOID)(VirtualAddressb & 0xFFFFFFFFFFFFF000uLL);
        PoolWithTag->ByteOffset = VirtualAddressb & 0xFFF;
        PoolWithTag->Size = 8 * ((((VirtualAddressb & 0xFFF) + v64 + 4095) >> 12) + 6);
        IoBuildPartialMdl((PMDL)v15[1], PoolWithTag, (PVOID)VirtualAddressb, Length);
        v26 = v65;
        **(_QWORD **)v22 = *(_QWORD *)v15[1];
LABEL_15:
        LOBYTE(v57) = 0;
        v27 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v22,
                v26,
                0LL,
                *((_DWORD *)v15 + 6),
                v57);
        VirtualAddress = (_QWORD *)v27;
        if ( !v27 )
        {
          v53 = *(PMDL *)v22;
          if ( *(_QWORD *)v22 )
          {
            if ( (v53->MdlFlags & 0x20) != 0 )
              MmUnmapLockedPages(v53->MappedSystemVa, *(PMDL *)v22);
            ExFreePoolWithTag(*(PVOID *)v22, 0);
            *(_QWORD *)v22 = 0LL;
          }
LABEL_70:
          FsbFree(v22);
LABEL_71:
          *(_DWORD *)(v18 + 40) = -1073741801;
          goto LABEL_20;
        }
        *(_QWORD *)(v22 + 8) = v18;
        *(_QWORD *)(v18 + 32) += v15[3];
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 24));
        ++v59;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v45 = KfRaiseIrql(2u);
          v46 = *(_QWORD *)(a2 + 56);
          v47 = v45;
          LOBYTE(v48) = v46 != a4;
          v49 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v46 + 24),
                                    v48,
                                    1,
                                    *(_QWORD *)(v13 + 16),
                                    *(_DWORD *)(v13 + 8),
                                    0);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            *(_QWORD *)&v66 = v49;
            v50 = SOCKADDR_SIZE(*v49);
            v58 = *((_DWORD *)v15 + 6);
            WORD4(v66) = v50;
            v68 = v66;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v51 + 24), v50, v51, a2, (__int64)&v68, v59, v58);
          }
          KeLowerIrql(v47);
          v27 = (__int64)VirtualAddress;
        }
        if ( *(_WORD *)(a4 + 24) == 23
          && *(_DWORD *)(a2 + 64) == 58
          && (v52 = *(__int64 **)(v27 + 8), *((_DWORD *)v52 + 6)) )
        {
          v28 = 2;
          if ( v52 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v52);
              v52 = (__int64 *)*v52;
            }
            while ( v52 );
            v13 = a5;
            v28 = 2;
          }
        }
        else
        {
          v28 = -1;
        }
        InetSendDatagramsOnPathAf(
          a4,
          VirtualAddress,
          a7,
          a8,
          a9,
          v13,
          0LL,
          *(_DWORD *)(a2 + 64),
          *(_QWORD *)(a2 + 88),
          0LL,
          0,
          v28,
          0,
          0,
          0);
        v15 = (__int64 *)*v15;
        if ( !v15 )
          goto LABEL_20;
      }
      v26 = 0LL;
      goto LABEL_14;
    }
  }
LABEL_21:
  if ( v13 )
  {
    v67[0] = v13;
    v67[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v67);
  }
  v31 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
      while ( *(_DWORD *)(a2 + 8) )
        ;
      v54 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v31 = v54;
    }
    v55 = *(_QWORD *)(a2 + 120);
    memset(&v70[1], 0, 0x28uLL);
    v70[0] = *(_QWORD *)(v55 + 40);
    v56 = *(_QWORD *)(v55 + 48);
    v70[3] = v31;
    (*(void (__fastcall **)(_QWORD *))(v56 + 184))(v70);
  }
  if ( a4 != *(_QWORD *)(a2 + 120) && a4 )
    InetDereferenceAf(a4);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) != 1 )
      return 259LL;
    v32 = *(_QWORD *)(v18 + 32);
  }
  else
  {
    v32 = 0LL;
  }
  if ( v18 )
    PathInfoAf = *(_DWORD *)(v18 + 40);
  a11(a12, (unsigned int)PathInfoAf, v32);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)a2);
  if ( v18 )
    FsbFree(v18);
  return 259LL;
}
