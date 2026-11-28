/*
 * XREFs of RawSendMessagesOnPathCreation @ 0x1C0081C08
 * Callers:
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 *     RawSendOnJoinPathComplete @ 0x1C0138A2C (RawSendOnJoinPathComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0082374 (InetSendDatagramsOnPathAf.c)
 *     RawCleanupEndpoint @ 0x1C008256C (RawCleanupEndpoint.c)
 *     InetQueryPathInfoAf @ 0x1C00842C8 (InetQueryPathInfoAf.c)
 *     IppFillChecksumAtOffset @ 0x1C00BCC24 (IppFillChecksumAtOffset.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qpqbqbqqqx @ 0x1C011CDE0 (Template_qpqbqbqqqx.c)
 *     NlppNextHopAddressType @ 0x1C011D15C (NlppNextHopAddressType.c)
 *     WPP_SF_q_SOCKADDR_DD @ 0x1C0138D34 (WPP_SF_q_SOCKADDR_DD.c)
 */

__int64 __fastcall RawSendMessagesOnPathCreation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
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
  __int64 v13; // r13
  char v14; // bl
  __int64 v15; // r12
  int PathInfoAf; // r14d
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  ADDRESS_FAMILY *v22; // r12
  __int64 v23; // rcx
  UCHAR v24; // al
  int v25; // edx
  int v26; // ecx
  int v27; // r10d
  __int64 v28; // r11
  __int64 v29; // rax
  __int64 v30; // rdx
  __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rax
  struct _MDL *v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rcx
  unsigned int v37; // r9d
  unsigned int v38; // eax
  struct _MDL *PoolWithTag; // rax
  __int64 v40; // rax
  __int64 v41; // r9
  KIRQL v42; // al
  __int64 v43; // r10
  KIRQL v44; // bl
  int v45; // edx
  ADDRESS_FAMILY *v46; // rax
  UCHAR v47; // al
  __int64 v48; // r8
  __int64 *v49; // rbx
  __int16 v50; // ax
  PMDL v51; // rcx
  KIRQL v52; // al
  __int64 v53; // r8
  __int64 v54; // r12
  __int64 v55; // rbx
  __int64 v56; // rbx
  __int64 v57; // rax
  __int64 v58; // r8
  int v60; // [rsp+28h] [rbp-D8h]
  int v61; // [rsp+30h] [rbp-D0h]
  unsigned int v62; // [rsp+70h] [rbp-90h]
  ULONG Length; // [rsp+74h] [rbp-8Ch]
  ADDRESS_FAMILY *VirtualAddress; // [rsp+78h] [rbp-88h]
  unsigned __int64 VirtualAddressa; // [rsp+78h] [rbp-88h]
  PVOID VirtualAddressb; // [rsp+78h] [rbp-88h]
  __int64 v67; // [rsp+98h] [rbp-68h]
  struct _MDL *v68; // [rsp+A0h] [rbp-60h]
  __int128 v69; // [rsp+C0h] [rbp-40h]
  _QWORD v70[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v71; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v73[7]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v74[16]; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v75[2]; // [rsp+1C0h] [rbp+C0h] BYREF

  v13 = a5;
  v14 = a3;
  v15 = a10;
  PathInfoAf = a1;
  v18 = 0LL;
  v62 = 0;
  if ( (int)a1 < 0 )
    goto LABEL_57;
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(a1, a2, a3, a4)
    && a5
    && *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a5 + 8LL) + 80LL) )
  {
    PathInfoAf = -1073741634;
    v20 = 88LL * HIDWORD(KeGetPcr()[1].LockArray);
    ++*(_QWORD *)((char *)TcpipPerfDiagCounters + v20 + 80);
    if ( (dword_1C01CFF38 & 2) != 0 )
    {
      v21 = *(_QWORD *)(a2 + 56);
      LOBYTE(v20) = v21 != a4;
      v22 = (ADDRESS_FAMILY *)InetFormatLocalSockAddrAtDispatchLevel(v21, v20, *(_QWORD *)(a2 + 112), 0LL);
      VirtualAddress = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                           *(unsigned __int16 *)(*(_QWORD *)(a2 + 56) + 24LL),
                                           *(_QWORD *)(a2 + 56) != a4,
                                           1,
                                           *(_QWORD *)(a5 + 16),
                                           *(_DWORD *)(a5 + 8),
                                           0);
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF38 & 2) != 0 )
      {
        PsGetProcessId(*(PEPROCESS *)(a2 + 72));
        v23 = *(_QWORD *)(a2 + 72);
        v75[0] = a2;
        v75[1] = 0LL;
        PsGetProcessStartKey(v23);
        SOCKADDR_SIZE(*VirtualAddress);
        v24 = SOCKADDR_SIZE(*v22);
        Template_qpqbqbqqqx(v26, v25, (unsigned int)v75, 3, a2, v24, (__int64)v22, v27, v28);
      }
    }
    goto LABEL_57;
  }
  if ( v14 || (*(_DWORD *)(a2 + 24) & 0x20) != 0 )
    goto LABEL_17;
  memset(v74, 0, sizeof(v74));
  PathInfoAf = InetQueryPathInfoAf(a4, a5, a9, *(_QWORD *)(a2 + 88), (__int64)v74, 0LL);
  if ( PathInfoAf >= 0 )
  {
    if ( v74[13] )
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
LABEL_17:
      v29 = FsbAllocate(RawSendMessageListPool, v19);
      v18 = v29;
      if ( !v29 )
      {
        PathInfoAf = -1073741801;
        goto LABEL_57;
      }
      *(_DWORD *)(v29 + 24) = 1;
      PathInfoAf = 259;
      *(_QWORD *)(v29 + 16) = a2;
      *(_QWORD *)(v29 + 32) = 0LL;
      *(_QWORD *)(v29 + 8) = a12;
      *(_QWORD *)v29 = a11;
      *(_DWORD *)(v29 + 40) = 0;
      if ( !a10 )
        goto LABEL_56;
      while ( 1 )
      {
        v31 = FsbAllocate(RawSendMessagesPool, v30);
        if ( !v31 )
          goto LABEL_55;
        v32 = 65515LL;
        if ( *(_WORD *)(a4 + 24) == 23 )
          v32 = 0xFFFFLL;
        v33 = *(_QWORD *)(v15 + 24);
        if ( v33 > v32 )
        {
          FsbFree(v31);
          *(_DWORD *)(v18 + 40) = -1073741306;
LABEL_56:
          v52 = KfRaiseIrql(2u);
          v53 = 32LL * HIDWORD(KeGetPcr()[1].LockArray);
          *(_QWORD *)(v53 + *(_QWORD *)(a4 + 128) + 16) += v62;
          KeLowerIrql(v52);
          goto LABEL_57;
        }
        if ( !v33 )
          break;
        v35 = *(unsigned int *)(v15 + 16);
        if ( !(_DWORD)v35 )
        {
          v34 = *(struct _MDL **)(v15 + 8);
          goto LABEL_28;
        }
        v36 = *(_QWORD *)(v15 + 8);
        v37 = *(_DWORD *)(v36 + 40) - v35;
        if ( (unsigned int)v33 < v37 )
          v37 = *(_QWORD *)(v15 + 24);
        Length = v37;
        VirtualAddressa = v35 + *(_QWORD *)(v36 + 32) + *(unsigned int *)(v36 + 44);
        v67 = v37;
        v38 = MmSizeOfMdl((PVOID)VirtualAddressa, v37);
        PoolWithTag = (struct _MDL *)ExAllocatePoolWithTag((POOL_TYPE)512, v38, 0x4D506152u);
        v68 = PoolWithTag;
        *(_QWORD *)v31 = PoolWithTag;
        if ( !PoolWithTag )
          goto LABEL_54;
        PoolWithTag->Next = 0LL;
        PoolWithTag->ByteCount = v67;
        PoolWithTag->MdlFlags = 0;
        PoolWithTag->StartVa = (PVOID)(VirtualAddressa & 0xFFFFFFFFFFFFF000uLL);
        PoolWithTag->ByteOffset = VirtualAddressa & 0xFFF;
        PoolWithTag->Size = 8 * ((((VirtualAddressa & 0xFFF) + v67 + 4095) >> 12) + 6);
        IoBuildPartialMdl(*(PMDL *)(v15 + 8), PoolWithTag, (PVOID)VirtualAddressa, Length);
        v34 = v68;
        **(_QWORD **)v31 = **(_QWORD **)(v15 + 8);
LABEL_33:
        LOBYTE(v60) = 0;
        v40 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
                RawSendMessagesDatagramsComplete,
                v31,
                v34,
                0LL,
                *(_DWORD *)(v15 + 24),
                v60);
        VirtualAddressb = (PVOID)v40;
        if ( !v40 )
        {
          v51 = *(PMDL *)v31;
          if ( *(_QWORD *)v31 )
          {
            if ( (v51->MdlFlags & 0x20) != 0 )
              MmUnmapLockedPages(v51->MappedSystemVa, *(PMDL *)v31);
            ExFreePoolWithTag(*(PVOID *)v31, 0);
            *(_QWORD *)v31 = 0LL;
          }
LABEL_54:
          FsbFree(v31);
LABEL_55:
          *(_DWORD *)(v18 + 40) = -1073741801;
          goto LABEL_56;
        }
        *(_QWORD *)(v31 + 8) = v18;
        *(_QWORD *)(v18 + 32) += *(_QWORD *)(v15 + 24);
        _InterlockedIncrement((volatile signed __int32 *)(v18 + 24));
        ++v62;
        if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v42 = KfRaiseIrql(2u);
          v43 = *(_QWORD *)(a2 + 56);
          v44 = v42;
          LOBYTE(v45) = v43 != a4;
          v46 = (ADDRESS_FAMILY *)InetFormatSockAddrAtDispatchLevel(
                                    *(unsigned __int16 *)(v43 + 24),
                                    v45,
                                    1,
                                    *(_QWORD *)(v13 + 16),
                                    *(_DWORD *)(v13 + 8),
                                    0);
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            *(_QWORD *)&v69 = v46;
            v47 = SOCKADDR_SIZE(*v46);
            v61 = *(_DWORD *)(v15 + 24);
            WORD4(v69) = v47;
            v71 = v69;
            WPP_SF_q_SOCKADDR_DD(*(_QWORD *)(v48 + 24), v47, v48, a2, (__int64)&v71, v62, v61);
          }
          KeLowerIrql(v44);
          v40 = (__int64)VirtualAddressb;
        }
        if ( *(_WORD *)(a4 + 24) == 23
          && *(_DWORD *)(a2 + 64) == 58
          && (v49 = *(__int64 **)(v40 + 8), *((_DWORD *)v49 + 6)) )
        {
          v50 = 2;
          if ( v49 )
          {
            do
            {
              IppFillChecksumAtOffset(0LL, 2LL, v49, v41);
              v49 = (__int64 *)*v49;
            }
            while ( v49 );
            v13 = a5;
            v50 = 2;
          }
        }
        else
        {
          v50 = -1;
        }
        InetSendDatagramsOnPathAf(
          a4,
          (_DWORD)VirtualAddressb,
          a7,
          a8,
          a9,
          v13,
          0LL,
          *(_DWORD *)(a2 + 64),
          *(_QWORD *)(a2 + 88),
          0LL,
          0,
          v50,
          0,
          0);
        v15 = *(_QWORD *)v15;
        if ( !v15 )
          goto LABEL_56;
      }
      v34 = 0LL;
LABEL_28:
      *(_QWORD *)v31 = 0LL;
      goto LABEL_33;
    }
  }
LABEL_57:
  if ( v13 )
  {
    v70[0] = v13;
    v70[1] = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(a4 + 48) + 80LL))(v70);
  }
  v54 = a6;
  if ( a6 )
  {
    if ( a6 != *(_QWORD *)(a2 + 112) )
    {
      RtlAcquireWriteLock(a2, &LockHandle);
      v55 = *(_QWORD *)(a2 + 112);
      *(_QWORD *)(a2 + 112) = a6;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v54 = v55;
    }
    v56 = *(_QWORD *)(a2 + 120);
    memset(&v73[1], 0, 0x28uLL);
    v73[0] = *(_QWORD *)(v56 + 40);
    v57 = *(_QWORD *)(v56 + 48);
    v73[3] = v54;
    (*(void (__fastcall **)(_QWORD *))(v57 + 184))(v73);
  }
  if ( a4 != *(_QWORD *)(a2 + 120) && a4 )
    InetDereferenceAf(a4);
  if ( v18 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v18 + 24), 0xFFFFFFFF) != 1 )
      return 259LL;
    v58 = *(_QWORD *)(v18 + 32);
  }
  else
  {
    v58 = 0LL;
  }
  if ( v18 )
    PathInfoAf = *(_DWORD *)(v18 + 40);
  a11(a12, (unsigned int)PathInfoAf, v58);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a2);
  if ( v18 )
    FsbFree(v18);
  return 259LL;
}
