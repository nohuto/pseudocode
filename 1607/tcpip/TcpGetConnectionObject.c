/*
 * XREFs of TcpGetConnectionObject @ 0x1C0067804
 * Callers:
 *     TcpGetAllConnectionEstatsFineRttParameters @ 0x1C001D140 (TcpGetAllConnectionEstatsFineRttParameters.c)
 *     TcpGetAllConnectionEstatsBandwidthParameters @ 0x1C001D150 (TcpGetAllConnectionEstatsBandwidthParameters.c)
 *     TcpGetAllConnectionEstatsPathParameters @ 0x1C007A9E0 (TcpGetAllConnectionEstatsPathParameters.c)
 *     TcpGetAllConnectionEstatsDataParameters @ 0x1C007A9F0 (TcpGetAllConnectionEstatsDataParameters.c)
 *     TcpGetAllConnectionEstatsObsRecParameters @ 0x1C01195C0 (TcpGetAllConnectionEstatsObsRecParameters.c)
 *     TcpGetAllConnectionEstatsRecParameters @ 0x1C01195D0 (TcpGetAllConnectionEstatsRecParameters.c)
 *     TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C01195E0 (TcpGetAllConnectionEstatsSendBuffParameters.c)
 *     TcpGetAllConnectionEstatsSndCongParameters @ 0x1C01195F0 (TcpGetAllConnectionEstatsSndCongParameters.c)
 *     TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0119600 (TcpGetAllConnectionEstatsSynOptsParameters.c)
 *     TcpGetAllConnectionStateParameters @ 0x1C0119610 (TcpGetAllConnectionStateParameters.c)
 * Callees:
 *     TcpDereferenceTimeWaitTcb @ 0x1C0001B38 (TcpDereferenceTimeWaitTcb.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     TcpGetTcbConnectionObject @ 0x1C006428C (TcpGetTcbConnectionObject.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     InetFindAndReferenceLocalAddressAf @ 0x1C0091350 (InetFindAndReferenceLocalAddressAf.c)
 *     IN6ADDR_ISUNSPECIFIED @ 0x1C0096648 (IN6ADDR_ISUNSPECIFIED.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C00B7884 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C00B7930 (TcpFindAndReferenceTimeWaitTcb.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     TcpGetSynTcbConnectionObject @ 0x1C0119B64 (TcpGetSynTcbConnectionObject.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
 */

__int64 __fastcall TcpGetConnectionObject(unsigned int a1, __int64 a2)
{
  int v2; // ecx
  const SOCKADDR_IN6 *v4; // rdi
  ADDRESS_FAMILY sin6_family; // bx
  KIRQL v6; // si
  __int64 v7; // r15
  __int64 v8; // r8
  int ThreadObjectCompartmentId; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  int *v12; // r10
  __int16 v13; // r9
  unsigned int TcbConnectionObject; // ebx
  ADDRESS_FAMILY v15; // r8
  _DWORD *Byte; // rbx
  char v17; // al
  __int16 v18; // si
  char v19; // r12
  __int64 v20; // r14
  ULONG sin6_scope_id; // ebx
  void *p_sin6_addr; // rax
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // r9
  ADDRESS_FAMILY v26; // ax
  __int64 v27; // r12
  char *v28; // rax
  _QWORD *v29; // rsi
  KIRQL v30; // al
  USHORT sin6_port; // cx
  int v32; // ebx
  __int64 v33; // r8
  int v34; // ebx
  int v35; // eax
  __int64 v36; // r9
  int v37; // ebx
  int v38; // eax
  PRTL_DYNAMIC_HASH_TABLE *v39; // rbx
  PKSPIN_LOCK v40; // rsi
  int v41; // edx
  _DWORD *v42; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  __int64 p_Blink; // rsi
  _QWORD *v45; // rdx
  _QWORD *v46; // rcx
  bool v47; // zf
  __int64 v48; // rcx
  __int64 result; // rax
  __int64 v50; // r8
  __int64 v51; // rsi
  __int64 v52; // rax
  __int64 v53; // rdi
  __int64 v54; // rax
  int v55; // ecx
  _DWORD *p_sin6_flowinfo; // rax
  ULONG v57; // eax
  __int64 v58; // rax
  _QWORD *v59; // rcx
  ADDRESS_FAMILY v60; // r8
  char *v61; // rbx
  __int16 v62; // si
  __int16 v63; // bx
  void *v64; // rcx
  __int64 v65; // rax
  signed __int64 v66; // rdx
  USHORT v67; // [rsp+30h] [rbp-D0h]
  USHORT v68; // [rsp+32h] [rbp-CEh]
  _QWORD *v69; // [rsp+38h] [rbp-C8h]
  __int64 v70; // [rsp+40h] [rbp-C0h]
  __int16 v71; // [rsp+48h] [rbp-B8h]
  int v72; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 *v73; // [rsp+50h] [rbp-B0h]
  __int64 v74; // [rsp+58h] [rbp-A8h] BYREF
  int *v75; // [rsp+60h] [rbp-A0h]
  __int64 v76; // [rsp+68h] [rbp-98h]
  __int64 v77; // [rsp+70h] [rbp-90h]
  ULONG_PTR Signature; // [rsp+78h] [rbp-88h]
  _QWORD v79[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v80[3]; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v82[3]; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v83[3]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v84[6]; // [rsp+F8h] [rbp-8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+128h] [rbp+28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v86; // [rsp+140h] [rbp+40h] BYREF
  _QWORD v87[6]; // [rsp+158h] [rbp+58h] BYREF
  _QWORD v88[15]; // [rsp+188h] [rbp+88h] BYREF
  void *NewIrqla; // [rsp+218h] [rbp+118h]
  KIRQL NewIrql; // [rsp+218h] [rbp+118h]
  USHORT v92; // [rsp+220h] [rbp+120h] BYREF
  USHORT v93; // [rsp+228h] [rbp+128h] BYREF

  v2 = *(_DWORD *)(a2 + 32);
  v69 = 0LL;
  if ( v2 )
  {
    result = 3221225485LL;
    if ( (unsigned int)(v2 - 1) <= 1 )
      return 3221225474LL;
  }
  else if ( *(_DWORD *)(a2 + 24) < 0x38u )
  {
    return 3221225507LL;
  }
  else
  {
    v4 = *(const SOCKADDR_IN6 **)(a2 + 16);
    sin6_family = v4->sin6_family;
    if ( v4->sin6_family != 23 && sin6_family != 2 )
      return 3221225485LL;
    v6 = KfRaiseIrql(2u);
    _InterlockedIncrement(dword_1C01CFB18);
    if ( !KeTestSpinLock(&SpinLock) )
    {
      _InterlockedDecrement(dword_1C01CFB18);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &v86);
      _InterlockedIncrement(dword_1C01CFB18);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v86);
    }
    v7 = *((_QWORD *)&TcpInetTransport + sin6_family + 59);
    v77 = v7;
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 16);
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v8
                                        + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
    }
    _InterlockedDecrement(dword_1C01CFB18);
    KeLowerIrql(v6);
    if ( v7 )
    {
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v76 = 0LL;
      v75 = 0LL;
      v10 = *(_QWORD *)(v7 + 40);
      LODWORD(v76) = ThreadObjectCompartmentId;
      v11 = *(_QWORD *)(v7 + 48);
      v74 = v10;
      if ( (*(int (__fastcall **)(__int64 *))(v11 + 248))(&v74) < 0 || (v12 = v75) == 0LL )
      {
        TcbConnectionObject = -1073741564;
        goto LABEL_178;
      }
      v13 = *(_WORD *)(v7 + 24);
      TcbConnectionObject = -1073741305;
      v15 = v4->sin6_family;
      if ( v13 != v4->sin6_family && v15 )
        goto LABEL_133;
      if ( v13 == 23 )
      {
        Byte = v4->sin6_addr.u.Byte;
        if ( !v4->sin6_addr.u.Word[0]
          && !v4->sin6_addr.u.Word[1]
          && !v4->sin6_addr.u.Word[2]
          && !v4->sin6_addr.u.Word[3]
          && !v4->sin6_addr.u.Word[4]
          && v4->sin6_addr.u.Word[5] == 0xFFFF )
        {
          v18 = 2;
          v19 = 1;
          v54 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
          v15 = v4->sin6_family;
          v20 = v54;
          if ( v4->sin6_family != 23 )
            Byte = &v4->sin6_flowinfo;
          v12 = v75;
          v47 = Byte[3] == 0;
          TcbConnectionObject = -1073741305;
          v17 = v47;
LABEL_20:
          if ( v20 )
          {
            if ( v17 )
            {
              if ( v20 != v7 )
                InetDereferenceAf(v20);
              v83[2] = 0LL;
              v83[0] = *(_QWORD *)(v7 + 40);
              v83[1] = v75;
              (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 48) + 256LL))(v83);
              v50 = *(_QWORD *)(v7 + 16);
              if ( (_InterlockedExchangeAdd64(
                      (volatile signed __int64 *)(*(_QWORD *)v50
                                                + (unsigned int)(*(_DWORD *)(v50 + 16)
                                                               * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                % *(_DWORD *)(v50 + 20)))),
                      0xFFFFFFFFFFFFFFFEuLL) & 1) == 0 )
                return TcbConnectionObject;
              v66 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v50 + 24), 0xFFFFFFFFFFFFFFFEuLL);
              goto LABEL_175;
            }
            if ( v20 == v7 )
            {
              if ( v15 == 23 )
                sin6_scope_id = v4->sin6_scope_id;
              else
                sin6_scope_id = 0;
              p_sin6_addr = &v4->sin6_addr;
              if ( v15 != 23 )
                p_sin6_addr = &v4->sin6_flowinfo;
              NewIrqla = p_sin6_addr;
              memset(&v84[1], 0, 0x28uLL);
              v84[0] = *(_QWORD *)(v20 + 40);
              v84[1] = v75;
              v84[5] = NewIrqla;
              v23 = *(_QWORD *)(v20 + 48);
              LODWORD(v84[4]) = sin6_scope_id;
              v24 = (*(__int64 (__fastcall **)(_QWORD *))(v23 + 176))(v84);
              v25 = 0LL;
              if ( v24 >= 0 )
              {
                v70 = v84[3];
                if ( v84[3] )
                  goto LABEL_29;
              }
            }
            else
            {
              v55 = *v12;
              p_sin6_flowinfo = v4->sin6_addr.u.Byte;
              if ( v15 != 23 )
                p_sin6_flowinfo = &v4->sin6_flowinfo;
              v72 = p_sin6_flowinfo[3];
              if ( v15 == 23 )
                v57 = v4->sin6_scope_id;
              else
                v57 = 0;
              v58 = InetFindAndReferenceLocalAddressAf(v20, 0, v55, (unsigned int)&v72, v57);
              v25 = 0LL;
              v70 = v58;
              if ( v58 )
              {
LABEL_29:
                if ( v18 && !v19 )
                {
                  v26 = v4[1].sin6_family;
                  if ( v18 == v26
                    && (v18 != 23
                     || v26 != 23
                     || v4[1].sin6_addr.u.Word[0]
                     || v4[1].sin6_addr.u.Word[1]
                     || v4[1].sin6_addr.u.Word[2]
                     || v4[1].sin6_addr.u.Word[3]
                     || v4[1].sin6_addr.u.Word[4]
                     || v4[1].sin6_addr.u.Word[5] != 0xFFFF) )
                  {
                    v27 = v20;
                  }
                  else
                  {
                    v27 = 0LL;
                  }
                  v47 = v26 == 23;
                  v28 = (char *)&v4[1].sin6_addr;
                  if ( !v47 )
                    v28 = (char *)&v4[1].sin6_flowinfo;
                  v69 = v28;
                  goto LABEL_39;
                }
                v60 = v4[1].sin6_family;
                if ( v60 == 23 && (v61 = (char *)&v4[1].sin6_addr, IN6_IS_ADDR_V4MAPPED(&v4[1].sin6_addr)) )
                {
                  if ( v19 )
                    v27 = v20;
                  else
                    v27 = InetFindAndReferenceAf(&TcpInetTransport, 2LL);
                  if ( v4[1].sin6_family != 23 )
                    v61 = (char *)&v4[1].sin6_flowinfo;
                  v29 = v61 + 12;
                }
                else
                {
                  if ( v19 || *(_WORD *)(v20 + 24) != v60 )
                  {
                    v27 = v25;
LABEL_39:
                    v29 = v69;
LABEL_40:
                    if ( !v27 )
                    {
                      memset(&v87[1], 0, 0x28uLL);
                      v87[0] = *(_QWORD *)(v20 + 40);
                      v87[3] = v70;
                      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v20 + 48) + 184LL))(v87);
                      if ( v20 != v7 )
                        InetDereferenceAf(v20);
                      v59 = v80;
                      v80[2] = 0LL;
                      v80[0] = *(_QWORD *)(v7 + 40);
                      v80[1] = v75;
                      goto LABEL_135;
                    }
                    v30 = KfRaiseIrql(2u);
                    sin6_port = v4[1].sin6_port;
                    NewIrql = v30;
                    v68 = v4->sin6_port;
                    v93 = v68;
                    v67 = sin6_port;
                    v92 = sin6_port;
                    if ( *(_QWORD *)(v70 + 48) )
                      v32 = *(_DWORD *)(v70 + 48);
                    else
                      v32 = RtlComputeToeplitzHash(
                              &TcpToeplitzHashContext,
                              **(_QWORD **)(v70 + 16),
                              *(unsigned __int16 *)(v27 + 72),
                              *(unsigned __int16 *)(v27 + 72));
                    v33 = *(unsigned __int16 *)(v27 + 72);
                    if ( *(_WORD *)(v27 + 24) == 23 )
                    {
                      v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v29, v33, 0LL) ^ v32;
                      v35 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v92, 2LL, 32LL);
                      v36 = 34LL;
                    }
                    else
                    {
                      v34 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v29, v33, 0LL) ^ v32;
                      v35 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v92, 2LL, 8LL);
                      v36 = 10LL;
                    }
                    v37 = v35 ^ v34;
                    v38 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v93, 2LL, v36);
                    Signature = v38 ^ (unsigned int)v37 | 0x80000000LL;
                    v73 = (__int64 *)(unsigned __int16)(v38 ^ v37);
                    v39 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable
                                                    + 128
                                                    * (unsigned __int64)(unsigned __int16)((unsigned __int16)v73 & PartitionMask));
                    v71 = PartitionMask;
                    v40 = (PKSPIN_LOCK)*v39;
                    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v39)->Flags, &LockHandle);
                    v41 = 0;
                    if ( *((int *)v40 + 2) >= 0 )
                    {
                      v42 = v40 + 8;
                      do
                      {
                        while ( *v42 )
                          ;
                        ++v41;
                        v42 += 16;
                      }
                      while ( v41 <= *((_DWORD *)v40 + 2) );
                    }
                    if ( v71 != PartitionMask )
                    {
                      v62 = (__int16)v73;
                      do
                      {
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                        v63 = PartitionMask;
                        v73 = (__int64 *)((char *)PartitionTable
                                        + 128 * (unsigned __int64)(unsigned __int16)(v62 & PartitionMask));
                        RtlAcquireScalableWriteLockAtDpcLevel(*v73, &LockHandle);
                      }
                      while ( v63 != PartitionMask );
                      v7 = v77;
                      v39 = (PRTL_DYNAMIC_HASH_TABLE *)v73;
                    }
                    *(_OWORD *)&Context.ChainHead = 0LL;
                    for ( i = RtlLookupEntryHashTable(v39[1], Signature, &Context);
                          ;
                          i = RtlGetNextEntryHashTable(v39[1], &Context) )
                    {
                      if ( !i )
                      {
                        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                        p_Blink = 0LL;
LABEL_61:
                        if ( p_Blink )
                        {
                          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_Blink);
                          if ( (*(_DWORD *)(p_Blink + 116) & 4) != 0 )
                            TcbConnectionObject = TcpGetTcbConnectionObject(p_Blink, a1, a2 + 40);
                          else
                            TcbConnectionObject = -1073741275;
                          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_Blink);
                          if ( !*(_DWORD *)(p_Blink + 104) )
                            KeBugCheck(0x1Cu);
                          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(p_Blink + 104), 0xFFFFFFFF) == 1 )
                          {
                            if ( (*(_DWORD *)(p_Blink + 116) & 1) != 0 && KeGetCurrentIrql() )
                            {
                              NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, p_Blink + 488);
                            }
                            else
                            {
                              *(_QWORD *)(p_Blink + 488) = 0LL;
                              TcpCleanupTcbWorkQueueRoutine((_QWORD *)(p_Blink + 488));
                            }
                          }
                        }
                        else
                        {
                          v51 = TcpFindAndReferenceSynTcb(v27, v70, v4->sin6_port, (_DWORD)v69, v4[1].sin6_port);
                          if ( v51 )
                          {
                            if ( (*(_BYTE *)(v51 + 130) & 1) != 0 )
                              TcbConnectionObject = TcpGetSynTcbConnectionObject(v51, a1, a2 + 40);
                            else
                              TcbConnectionObject = -1073741275;
                            KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v51);
                            TcpDereferenceSynTcb(v51);
                          }
                          else
                          {
                            v52 = TcpFindAndReferenceTimeWaitTcb(v27, v70, v4->sin6_port, (_DWORD)v69, v4[1].sin6_port);
                            v53 = v52;
                            if ( v52 )
                            {
                              if ( *(_BYTE *)(v52 + 69) )
                              {
                                if ( a1 - 3 <= 1 )
                                {
                                  if ( *(_DWORD *)(a2 + 80) >= 0x20u )
                                  {
                                    v64 = *(void **)(a2 + 72);
                                    *(_DWORD *)(a2 + 80) = 32;
                                    memset(v64, 0, 0x20uLL);
                                  }
                                  if ( *(_DWORD *)(a2 + 64) >= 0x10u )
                                  {
                                    v65 = *(_QWORD *)(a2 + 56);
                                    *(_DWORD *)(a2 + 64) = 16;
                                    *(_DWORD *)v65 = 11;
                                    *(_BYTE *)(v65 + 4) = 1;
                                    *(_DWORD *)(v65 + 8) = 0;
                                    *(_DWORD *)(v65 + 12) = 6;
                                  }
                                  TcbConnectionObject = 0;
                                }
                                else
                                {
                                  *(_DWORD *)(a2 + 64) = 0;
                                  TcbConnectionObject = -1073741637;
                                  *(_DWORD *)(a2 + 80) = 0;
                                  *(_DWORD *)(a2 + 48) = 0;
                                }
                              }
                              else
                              {
                                TcbConnectionObject = -1073741275;
                              }
                              KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v53 + 56));
                              TcpDereferenceTimeWaitTcb(v53);
                            }
                            else
                            {
                              *(_DWORD *)(a2 + 80) = 0;
                              TcbConnectionObject = -1073741275;
                              *(_DWORD *)(a2 + 64) = 0;
                            }
                          }
                        }
                        KeLowerIrql(NewIrql);
                        memset(&v88[1], 0, 0x28uLL);
                        v88[0] = *(_QWORD *)(v20 + 40);
                        v88[3] = v70;
                        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v20 + 48) + 184LL))(v88);
                        if ( v27 != v20 )
                          InetDereferenceAf(v27);
                        if ( v20 != v7 )
                          InetDereferenceAf(v20);
                        v82[2] = 0LL;
                        v82[0] = *(_QWORD *)(v7 + 40);
                        v82[1] = v75;
                        (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 48) + 256LL))(v82);
                        v48 = *(_QWORD *)(v7 + 16);
                        if ( (_InterlockedExchangeAdd64(
                                (volatile signed __int64 *)(*(_QWORD *)v48
                                                          + (unsigned int)(*(_DWORD *)(v48 + 16)
                                                                         * (HIDWORD(KeGetPcr()[1].LockArray)
                                                                          % *(_DWORD *)(v48 + 20)))),
                                0xFFFFFFFFFFFFFFFEuLL) & 1) == 0 )
                          return TcbConnectionObject;
                        v66 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v48 + 24), 0xFFFFFFFFFFFFFFFEuLL);
LABEL_175:
                        if ( v66 == 2 )
                          InetCleanupAf(v7);
                        return TcbConnectionObject;
                      }
                      p_Blink = (__int64)&i[-2].Linkage.Blink;
                      if ( WORD1(i[3].Linkage.Flink) == v67
                        && *(_WORD *)(p_Blink + 112) == v68
                        && *(_QWORD *)(p_Blink + 16) == v27 )
                      {
                        v45 = *(_QWORD **)(p_Blink + 24);
                        if ( *(_QWORD *)(*v45 + 16LL) == *(_QWORD *)(v70 + 16) )
                        {
                          v46 = (_QWORD *)v45[2];
                          if ( *(_WORD *)(v27 + 24) == 23 )
                          {
                            if ( v46[1] != v69[1] )
                              continue;
                            v47 = *v46 == *v69;
                          }
                          else
                          {
                            v47 = *(_DWORD *)v46 == *(_DWORD *)v69;
                          }
                          if ( v47 )
                          {
                            _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
                            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
                            goto LABEL_61;
                          }
                        }
                      }
                    }
                  }
                  v27 = v20;
                  if ( v60 == 23 )
                    v29 = v4[1].sin6_addr.u.Byte;
                  else
                    v29 = &v4[1].sin6_flowinfo;
                }
                v69 = v29;
                goto LABEL_40;
              }
            }
            if ( v20 != v7 )
              InetDereferenceAf(v20);
          }
LABEL_133:
          v59 = v79;
          v79[2] = 0LL;
          v79[0] = *(_QWORD *)(v7 + 40);
          v79[1] = v75;
LABEL_135:
          (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v7 + 48) + 256LL))(v59);
          TcbConnectionObject = -1073741305;
LABEL_178:
          InetDereferenceAf(v7);
          return TcbConnectionObject;
        }
        if ( v4->sin6_scope_id
          || *(_WORD *)Byte
          || v4->sin6_addr.u.Word[1]
          || v4->sin6_addr.u.Word[2]
          || v4->sin6_addr.u.Word[3]
          || v4->sin6_addr.u.Word[4]
          || v4->sin6_addr.u.Word[5]
          || v4->sin6_addr.u.Word[6]
          || v4->sin6_addr.u.Word[7] )
        {
          v17 = 0;
          v18 = 23;
        }
        else
        {
          v17 = 1;
          v18 = 0;
        }
        TcbConnectionObject = -1073741305;
      }
      else
      {
        if ( v15 == 23 )
          v17 = IN6ADDR_ISUNSPECIFIED(v4);
        else
          v17 = v4->sin6_flowinfo == 0;
        v18 = v13;
      }
      v19 = 0;
      v20 = v7;
      goto LABEL_20;
    }
    return 3221225659LL;
  }
  return result;
}
