/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C004380C
 * Callers:
 *     TcpTlProviderConnect @ 0x1C0044FD0 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C0079CD0 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     InetGetProcessTag @ 0x1C00118A4 (InetGetProcessTag.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0042F10 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0051840 (IN6_IS_ADDR_V4MAPPED.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00590F4 (PplpLazyInitializeLookasideList.c)
 *     InetFindAndReferenceAf @ 0x1C0076AA0 (InetFindAndReferenceAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     InetInheritSessionInformationAf @ 0x1C007A06C (InetInheritSessionInformationAf.c)
 *     TcpCloseEndpoint @ 0x1C00AD990 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011679C (TcpipEtwTransferActivity.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C011B7E8 (InetGetClientProcess.c)
 *     TcpTraceConnectWithListener @ 0x1C01200C4 (TcpTraceConnectWithListener.c)
 *     Template_pqpq @ 0x1C0121AF4 (Template_pqpq.c)
 *     Template_pqz @ 0x1C0121E90 (Template_pqz.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 *     Template_qqqp @ 0x1C0122610 (Template_qqqp.c)
 *     TcpInitializeOptions @ 0x1C0132994 (TcpInitializeOptions.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v3; // rcx
  _OWORD *v4; // r9
  int v6; // r8d
  __int64 v7; // rbx
  unsigned __int64 v8; // r10
  __int64 v9; // rdi
  bool v10; // zf
  __int64 v11; // r12
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r13
  PSLIST_ENTRY v15; // rsi
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, __int64, __int64, __int64); // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  void *v25; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v27; // rdx
  _SLIST_ENTRY *v28; // rax
  __int64 v29; // rdx
  unsigned __int8 v30; // al
  __int64 v31; // r8
  int Next_high; // ecx
  char v33; // dl
  _OWORD *v34; // rcx
  char v35; // al
  void *v36; // rcx
  _WORD *v37; // rdx
  UCHAR v38; // cl
  char *v39; // rdi
  KIRQL v40; // al
  void *v41; // rdx
  KIRQL v42; // r15
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  struct _KPROCESS *v49; // rax
  ADDRESS_FAMILY *v50; // r8
  ADDRESS_FAMILY *v51; // r10
  UCHAR v52; // al
  int v53; // edx
  int v54; // ecx
  __int64 v55; // r8
  __int64 v56; // r10
  char v57; // r11
  __int64 v58; // rcx
  __int64 v59; // r8
  const wchar_t *v60; // r9
  __int64 v61; // rax
  __int64 v62; // rdi
  void *ClientProcess; // rax
  _SLIST_ENTRY *ProcessTag; // rax
  _SLIST_ENTRY *v65; // rcx
  __int64 v66; // r8
  void *v67; // rcx
  _SLIST_ENTRY *v68; // rcx
  __int64 v69; // rdx
  char v70; // al
  __int64 v71; // rax
  UCHAR v72; // al
  int v73; // [rsp+20h] [rbp-B9h]
  __int64 v74; // [rsp+28h] [rbp-B1h]
  int v75; // [rsp+28h] [rbp-B1h]
  unsigned __int8 v76; // [rsp+60h] [rbp-79h] BYREF
  char v77; // [rsp+61h] [rbp-78h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-75h] BYREF
  __int64 v79; // [rsp+68h] [rbp-71h]
  _OWORD *v80; // [rsp+70h] [rbp-69h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-61h] BYREF
  _QWORD v82[3]; // [rsp+80h] [rbp-59h] BYREF
  unsigned __int8 v83; // [rsp+98h] [rbp-41h]
  _QWORD v84[2]; // [rsp+A0h] [rbp-39h] BYREF
  _QWORD v85[2]; // [rsp+B0h] [rbp-29h] BYREF
  _QWORD v86[2]; // [rsp+C0h] [rbp-19h] BYREF
  _QWORD v87[2]; // [rsp+D0h] [rbp-9h] BYREF
  _QWORD v88[2]; // [rsp+E0h] [rbp+7h] BYREF

  v79 = a1;
  v3 = *(_QWORD *)(a2 + 88);
  v4 = a3;
  v76 = 0;
  v80 = a3;
  if ( !*(_WORD *)(v3 + 2) )
    return 3221225991LL;
  v6 = *(_DWORD *)(a2 + 16);
  v77 = 0;
  v7 = 0LL;
  v8 = 2LL;
  v9 = 0LL;
  if ( v6 < 0 )
  {
    v7 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v7 + 12) & 8) != 0 && *(_WORD *)v3 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 8)) )
      return 3221226044LL;
    v10 = (*(_BYTE *)(v7 + 181) & 0x20) == 0;
    v77 = v6 & 1;
    if ( !v10 )
      return 3221225860LL;
    if ( ((*(_BYTE *)(v7 + 180) & 4) != 0 || (*(_BYTE *)(v7 + 182) & 1) == 0) && v4 )
      return 3221226029LL;
    v11 = *(_QWORD *)(v7 + 24);
    v12 = *(_QWORD *)(v11 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v12
                                      + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
            v8) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 24), v8);
LABEL_10:
    v13 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v13 >= *(_DWORD *)TcpEndpointPool )
      v13 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v14 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v13);
    if ( !*(_BYTE *)(v14 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v13));
    ++*(_DWORD *)(v14 + 20);
    v15 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v14);
    if ( v15
      || (v16 = *(unsigned int *)(v14 + 44),
          v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v14 + 48),
          v18 = *(unsigned int *)(v14 + 40),
          v19 = *(unsigned int *)(v14 + 36),
          ++*(_DWORD *)(v14 + 24),
          (v15 = (PSLIST_ENTRY)v17(v19, v16, v18, v14)) != 0LL) )
    {
      memset(v15, 0, 0x348uLL);
      v20 = TcbConnectRequestPool;
      WORD1(v15[38].Next) |= 0x200u;
      *((_DWORD *)&v15[47].Next + 2) = -1;
      v21 = FsbAllocate(v20);
      *((_QWORD *)&v15[31].Next + 1) = v21;
      if ( v21 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v85[0] = v15;
          v85[1] = 0LL;
          v73 = 7;
          EtwEx_tidActivityInfo(v22, &ActivityStart, v85);
        }
        memset(*((void **)&v15[31].Next + 1), 0, 0x138uLL);
        KeInitializeSpinLock((PKSPIN_LOCK)v15);
        v23 = v79;
        *((_QWORD *)&v15->Next + 1) = v79;
        *((_DWORD *)&v15[6].Next + 2) = 1;
        *((_DWORD *)&v15[6].Next + 3) = 2;
        v15[1].Next = (_SLIST_ENTRY *)v11;
        _InterlockedAdd((volatile signed __int32 *)(v23 + 16), 1u);
        HIDWORD(v15[7].Next) |= 1u;
        WORD1(v15[38].Next) |= 1u;
        *((_WORD *)&v15[7].Next + 4) |= 1u;
        *((_QWORD *)&v15[27].Next + 1) = v15 + 26;
        v24 = HIDWORD(v15[38].Next) ^ (HIDWORD(v15[38].Next) ^ (BYTE2(v15[1].Next[10].Next) << 14)) & 0x4000u;
        HIDWORD(v15[38].Next) = v24;
        if ( (v24 & 0x4000) != 0 )
        {
          v24 = (unsigned int)v24 | 0x8000;
          LODWORD(v24) = v24 | 0x10000;
          HIDWORD(v15[38].Next) = v24;
        }
        if ( v7 )
        {
          if ( !v9 )
          {
            v25 = *(void **)(v7 + 32);
            *((_QWORD *)&v15[39].Next + 1) = v25;
            ObfReferenceObject(v25);
            Next = v15[1].Next;
            *((_QWORD *)&v15[40].Next + 1) = *(_QWORD *)(v7 + 56);
            v15[41].Next = *(_SLIST_ENTRY **)(v7 + 64);
            if ( *(_SLIST_ENTRY **)(v7 + 24) == Next )
            {
              v27 = *(_QWORD *)(v7 + 184);
            }
            else if ( Next == *(_SLIST_ENTRY **)(v7 + 208) )
            {
              v27 = *(_QWORD *)(v7 + 200);
            }
            else
            {
              v27 = 0LL;
            }
            v82[0] = *((_QWORD *)&Next[2].Next + 1);
            v28 = Next[3].Next;
            v82[1] = v27;
            if ( ((int (__fastcall *)(_QWORD *))v28[19].Next)(v82) < 0 )
            {
              v15[42].Next = 0LL;
              v30 = 0;
            }
            else
            {
              v15[42].Next = (_SLIST_ENTRY *)v82[2];
              v30 = v83;
            }
            v76 = v30;
            HIDWORD(v15[38].Next) ^= (HIDWORD(v15[38].Next) ^ (v30 << 19)) & 0x80000;
            *(PSLIST_ENTRY)((char *)v15 + 568) = *(PSLIST_ENTRY)(v7 + 144);
            *(PSLIST_ENTRY)((char *)v15 + 584) = *(PSLIST_ENTRY)(v7 + 160);
            *((_QWORD *)&v15[37].Next + 1) = *(_QWORD *)(v7 + 176);
            v31 = *(_QWORD *)(v7 + 272);
            if ( v31 )
            {
              v70 = NetioNrtAssociateContext(v15, 0LL, v31, &v15[47]);
              if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD8 & 0x8000) != 0 )
              {
                v74 = *(_QWORD *)(v7 + 272);
                v86[1] = 0LL;
                v86[0] = v15;
                Template_pqpq(0, v29, (unsigned int)v86, (_DWORD)v15, 1, v74, v70);
              }
            }
            if ( !Microsoft_Windows_Networking_CorrelationEnabled )
              goto LABEL_29;
            v66 = 6LL;
            v29 = v7;
            goto LABEL_120;
          }
        }
        else if ( !v9 )
        {
          ClientProcess = *(void **)(a2 + 40);
          if ( !ClientProcess )
            ClientProcess = (void *)InetGetClientProcess(v24);
          *((_QWORD *)&v15[39].Next + 1) = ClientProcess;
          ObfReferenceObject(ClientProcess);
          *((_QWORD *)&v15[40].Next + 1) = MEMORY[0xFFFFF78000000014];
          ProcessTag = (_SLIST_ENTRY *)InetGetProcessTag(
                                         *(struct _KPROCESS **)(a2 + 40),
                                         *(struct _KTHREAD **)(a2 + 48));
          v65 = v15[1].Next;
          v15[41].Next = ProcessTag;
          TcpInitializeOptions(v65, &v15[35].Next + 1);
          if ( !Microsoft_Windows_Networking_CorrelationEnabled || (v29 = *(_QWORD *)(a2 + 32)) == 0 )
          {
LABEL_29:
            HIDWORD(v15[35].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v15[35].Next)) & 0xFFFFFF;
            Next_high = HIDWORD(v15[35].Next);
            if ( dword_1C01DE0A4 != 1 )
              goto LABEL_35;
            LOBYTE(v29) = TcpipTraceFiltersExist;
            if ( (!TcpipTraceFiltersExist || (WORD1(v15[38].Next) & 0x200) != 0) && (dword_1C01E4FD4 & 0x40000) != 0 )
            {
              v87[1] = 0LL;
              v87[0] = v15;
              Template_pqz(
                Next_high << 8 >> 8,
                v29,
                (unsigned int)v87,
                (_DWORD)v15,
                Next_high,
                (__int64)L"Initializing Template Connect TCB");
              if ( dword_1C01DE0A4 != 1 )
                goto LABEL_35;
              LOBYTE(v29) = TcpipTraceFiltersExist;
            }
            if ( (!(_BYTE)v29 || (WORD1(v15[38].Next) & 0x200) != 0) && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
            {
              v88[1] = 0LL;
              v75 = (int)v15[8].Next;
              v88[0] = v15;
              Template_qqqp(Next_high, v29, (unsigned int)v88, 0, 2, v75, (char)v15);
            }
LABEL_35:
            v33 = v77;
            **((_QWORD **)&v15[31].Next + 1) = *(_QWORD *)a2;
            *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
            *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 56LL) = v15;
            *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 64LL) = v7;
            *(_BYTE *)(*((_QWORD *)&v15[31].Next + 1) + 80LL) = v33;
            *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 72LL) = v9;
            *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
            *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
            *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
            v34 = v80;
            if ( v80 )
            {
              v47 = *((_QWORD *)&v15[31].Next + 1);
              *(_OWORD *)(v47 + 248) = *v80;
              *(_OWORD *)(v47 + 264) = v34[1];
              *(_OWORD *)(v47 + 280) = v34[2];
              *(_OWORD *)(v47 + 296) = v34[3];
              *((_WORD *)&v15[7].Next + 5) |= 0x600u;
            }
            else
            {
              v35 = *((_BYTE *)&v15[37].Next + 14);
              if ( (v35 & 1) != 0 )
                *((_BYTE *)&v15[37].Next + 14) = v35 & 0xFE;
            }
            if ( v7 )
            {
              if ( !v9 )
              {
                if ( v33 )
                  v15[40].Next = 0LL;
                else
                  v15[40].Next = *(_SLIST_ENTRY **)(v7 + 48);
                *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 88LL) = *(_QWORD *)(v7 + 40);
                goto LABEL_43;
              }
            }
            else if ( !v9 )
            {
              *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
              v15[40].Next = *(_SLIST_ENTRY **)(a2 + 56);
LABEL_43:
              v36 = *(void **)(*((_QWORD *)&v15[31].Next + 1) + 88LL);
              if ( v36 )
                ObfReferenceObject(v36);
              if ( !v9 && (!v7 || (*(_DWORD *)(v7 + 12) & 1) == 0) )
              {
                v72 = SOCKADDR_SIZE(*((_WORD *)&v15[1].Next[1].Next + 4));
                memmove((void *)(*((_QWORD *)&v15[31].Next + 1) + 128LL), *(const void **)(a2 + 64), v72);
              }
              v37 = *(_WORD **)(a2 + 88);
              if ( *v37 >= 0x23u )
                v38 = 0;
              else
                v38 = sockaddr_size[(unsigned __int16)*v37];
              memmove((void *)(*((_QWORD *)&v15[31].Next + 1) + 156LL), v37, v38);
              LODWORD(v15[31].Next) = HIDWORD(KeGetPcr()[1].LockArray);
              *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 48LL) = 0LL;
              *(_DWORD *)(*((_QWORD *)&v15[31].Next + 1) + 48LL) = v15[31].Next;
              v39 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v15[31].Next);
              *(_DWORD *)(*((_QWORD *)&v15[31].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                                     (volatile signed __int64 *)v39 + 1,
                                                                     1uLL)
                                                                 + 1;
              *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v15[31].Next + 1) + 48LL);
              v40 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v39);
              v41 = (void *)(*((_QWORD *)&v15[31].Next + 1) + 48LL);
              BYTE4(v15[31].Next) = 0;
              v42 = v40;
              RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v39 + 16), v41, &NodeOrParent, &SearchResult);
              RtlInsertElementGenericTableBasicAvl(
                v39 + 16,
                *((_QWORD *)&v15[31].Next + 1) + 16LL,
                NodeOrParent,
                (unsigned int)SearchResult,
                v73);
              KeReleaseSpinLock((PKSPIN_LOCK)v39, v42);
              v15[6].Next = (PSLIST_ENTRY)((char *)v15 + 88);
              *((_QWORD *)&v15[5].Next + 1) = (char *)v15 + 88;
              *((_QWORD *)&v15[11].Next + 1) = v15 + 11;
              v15[11].Next = v15 + 11;
              v43 = *((_QWORD *)&v15[31].Next + 1);
              v44 = *(_QWORD *)(v43 + 72);
              if ( v44 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v44 + 24), 1u);
                *(_BYTE *)(*((_QWORD *)&v15[31].Next + 1) + 82LL) = 1;
              }
              else
              {
                v45 = *(_QWORD *)(v43 + 64);
                if ( v45 )
                {
                  _InterlockedAdd((volatile signed __int32 *)(v45 + 8), 1u);
                  *(_BYTE *)(*((_QWORD *)&v15[31].Next + 1) + 81LL) = 1;
                }
              }
              if ( v42 )
              {
                NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, &v15[32]);
              }
              else
              {
                v15[32].Next = 0LL;
                TcpCreateAndConnectTcbWorkQueueRoutine(&v15[32].Next);
              }
              return 259LL;
            }
            v71 = *((_QWORD *)&v15[31].Next + 1);
            v15[40].Next = 0LL;
            *(_QWORD *)(v71 + 88) = 0LL;
            goto LABEL_43;
          }
          v66 = 4LL;
LABEL_120:
          TcpipEtwTransferActivity(v15, v29, v66);
          goto LABEL_29;
        }
        v67 = *(void **)(v9 + 48);
        *((_QWORD *)&v15[39].Next + 1) = v67;
        ObfReferenceObject(v67);
        v68 = v15[1].Next;
        *((_QWORD *)&v15[40].Next + 1) = *(_QWORD *)(v9 + 64);
        v15[41].Next = *(_SLIST_ENTRY **)(v9 + 72);
        if ( *(_SLIST_ENTRY **)(v9 + 40) == v68 )
        {
          v69 = *(_QWORD *)(v9 + 256);
        }
        else if ( v68 == *(_SLIST_ENTRY **)(v9 + 280) )
        {
          v69 = *(_QWORD *)(v9 + 272);
        }
        else
        {
          v69 = 0LL;
        }
        InetInheritSessionInformationAf(v68, v69, &v15[42], &v76);
        HIDWORD(v15[38].Next) ^= (HIDWORD(v15[38].Next) ^ (v76 << 19)) & 0x80000;
        *(PSLIST_ENTRY)((char *)v15 + 568) = *(PSLIST_ENTRY)(v9 + 216);
        *(PSLIST_ENTRY)((char *)v15 + 584) = *(PSLIST_ENTRY)(v9 + 232);
        *((_QWORD *)&v15[37].Next + 1) = *(_QWORD *)(v9 + 248);
        if ( !Microsoft_Windows_Networking_CorrelationEnabled )
          goto LABEL_29;
        v66 = 5LL;
        v29 = v9;
        goto LABEL_120;
      }
      v61 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v61 >= *(_DWORD *)TcpEndpointPool )
        v61 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
      v62 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v61);
      if ( !*(_BYTE *)(v62 + 112) )
        PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v61));
      ++*(_DWORD *)(v62 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v62) < *(_WORD *)(v62 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v62, v15);
      }
      else
      {
        ++*(_DWORD *)(v62 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v62 + 56))(v15, v62);
      }
      InetDereferenceAf(v11);
      if ( v7 && !v77 )
        TcpCloseEndpoint((PKSPIN_LOCK)v7);
      if ( dword_1C01DE0A4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
        return 3221225495LL;
      v60 = L"TCB Connect Request Pool (TCP)";
    }
    else
    {
      InetDereferenceAf(v11);
      if ( v7 && !v77 )
        TcpCloseEndpoint((PKSPIN_LOCK)v7);
      if ( dword_1C01DE0A4 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
        return 3221225495LL;
      v60 = L"TCB allocation (TCP)";
    }
    Template_z(v58, &TCPIP_MEMORY_FAILURES, v59, v60);
    return 3221225495LL;
  }
  if ( (v6 & 0x40000000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v9 + 28) & 8) != 0 && *(_WORD *)v3 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 8)) )
      return 3221226044LL;
    v11 = *(_QWORD *)(v9 + 40);
    CarAcquireCacheAwareReference(*(_QWORD *)(v11 + 16), 1LL);
    TcpTraceConnectWithListener(*(_QWORD *)(v9 + 48));
    goto LABEL_10;
  }
  v11 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v11 )
    goto LABEL_10;
  v49 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v49 )
    v49 = (struct _KPROCESS *)InetGetClientProcess(v48);
  if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    PsGetProcessId(v49);
    v50 = *(ADDRESS_FAMILY **)(a2 + 88);
    v84[1] = 0LL;
    v84[0] = 0LL;
    SOCKADDR_SIZE(*v50);
    v52 = SOCKADDR_SIZE(*v51);
    Template_qbqbqqqp(
      v54,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
      (unsigned int)v84,
      v52,
      v56,
      v53,
      v55,
      0,
      v57,
      0,
      0);
  }
  return 3221225488LL;
}
