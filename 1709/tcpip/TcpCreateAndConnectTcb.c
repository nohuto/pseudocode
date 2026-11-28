/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C0071158
 * Callers:
 *     TcpTlProviderConnect @ 0x1C0070FA0 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C0129450 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     InetGetProcessTag @ 0x1C003C424 (InetGetProcessTag.c)
 *     TcpCloseEndpoint @ 0x1C00645E8 (TcpCloseEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8 (IN6_IS_ADDR_V4MAPPED.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C011C2D4 (TcpipEtwTransferActivity.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C0121F08 (InetGetClientProcess.c)
 *     McTemplateK0p @ 0x1C0121FC4 (McTemplateK0p.c)
 *     McTemplateK0pqpq @ 0x1C01223B8 (McTemplateK0pqpq.c)
 *     McTemplateK0pqz @ 0x1C01227E8 (McTemplateK0pqz.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 *     TcpTraceConnectWithListener @ 0x1C0127580 (TcpTraceConnectWithListener.c)
 *     TcpInitializeOptions @ 0x1C013931C (TcpInitializeOptions.c)
 *     InetInheritSessionInformationAf @ 0x1C01B1D30 (InetInheritSessionInformationAf.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v3; // rcx
  _OWORD *v4; // r9
  int v6; // r8d
  __int64 v7; // rbx
  __int64 v8; // rdi
  bool v9; // zf
  __int64 v10; // r12
  __int64 v11; // r8
  unsigned int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r13
  PSLIST_ENTRY v17; // rsi
  __int64 v18; // rdx
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rcx
  void *v27; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v29; // rdx
  _SLIST_ENTRY *v30; // rax
  __int64 v31; // rdx
  unsigned __int8 v32; // al
  __int64 v33; // r8
  int Next_high; // ecx
  char v35; // dl
  _OWORD *v36; // rcx
  char v37; // al
  void *v38; // rcx
  _WORD *v39; // rdx
  UCHAR v40; // cl
  char *v41; // rdi
  KIRQL v42; // al
  void *v43; // rdx
  KIRQL v44; // r15
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  const GUID *v49; // r8
  const GUID *v50; // r9
  __int64 v51; // rcx
  struct _KPROCESS *v52; // rax
  ADDRESS_FAMILY *v53; // r8
  ADDRESS_FAMILY *v54; // r10
  UCHAR v55; // al
  int v56; // edx
  __int64 v57; // r8
  __int64 v58; // r10
  char v59; // r11
  __int64 v60; // r8
  const wchar_t *v61; // r9
  unsigned int v62; // r8d
  unsigned int v63; // eax
  __int64 v64; // rdx
  __int64 v65; // rax
  __int64 v66; // rdi
  void *ClientProcess; // rax
  _SLIST_ENTRY *ProcessTag; // rax
  _SLIST_ENTRY *v69; // rcx
  __int64 v70; // r8
  void *v71; // rcx
  _SLIST_ENTRY *v72; // rcx
  __int64 v73; // rdx
  char v74; // al
  __int64 v75; // rax
  __int64 v76; // rax
  __int64 v77; // rax
  UCHAR v78; // al
  int cData; // [rsp+20h] [rbp-E0h]
  int pData; // [rsp+28h] [rbp-D8h]
  char v81; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v82; // [rsp+60h] [rbp-A0h] BYREF
  char v83; // [rsp+61h] [rbp-9Fh]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v85; // [rsp+68h] [rbp-98h]
  _OWORD *v86; // [rsp+70h] [rbp-90h]
  PVOID NodeOrParent; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v88[3]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int8 v89; // [rsp+98h] [rbp-68h]
  _QWORD v90[2]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v91[2]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v92[2]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v93[2]; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v94[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v95[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v96[32]; // [rsp+100h] [rbp+0h] BYREF

  v85 = a1;
  v3 = *(_QWORD *)(a2 + 88);
  v4 = a3;
  v82 = 0;
  v86 = a3;
  if ( !*(_WORD *)(v3 + 2) )
    return 3221225991LL;
  v6 = *(_DWORD *)(a2 + 16);
  v83 = 0;
  v7 = 0LL;
  v8 = 0LL;
  if ( v6 < 0 )
  {
    v7 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v7 + 12) & 8) != 0 && *(_WORD *)v3 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 8)) )
      return 3221226044LL;
    v9 = (*(_BYTE *)(v7 + 181) & 0x20) == 0;
    v83 = v6 & 1;
    if ( !v9 )
      return 3221225860LL;
    if ( (*(_BYTE *)(v7 + 180) & 8) == 0 && (*(_BYTE *)(v7 + 182) & 1) != 0 )
    {
      if ( !v4 || !(unsigned __int8)KfdIsTfoIncompatibleFilterPresent() )
      {
LABEL_8:
        v10 = *(_QWORD *)(v7 + 24);
        v11 = *(_QWORD *)(v10 + 16);
        if ( (_InterlockedExchangeAdd64(
                (volatile signed __int64 *)(*(_QWORD *)v11
                                          + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                         * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
                2uLL) & 1) != 0 )
          _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
        goto LABEL_10;
      }
      if ( !dword_1C01FABD8
        && !_InterlockedCompareExchange(&dword_1C01FABD8, 1, 0)
        && hProvider > 5u
        && (qword_1C01EFB60 & 0x400000000000LL) != 0
        && (qword_1C01EFB68 & 0x400000000000LL) == qword_1C01EFB68 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C2BC8, v49, v50, 2u, (EVENT_DATA_DESCRIPTOR *)v96);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x1000000) != 0 )
      {
        v90[0] = v7;
        v90[1] = 0LL;
        McTemplateK0p(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_INCOMPAT_CALLOUT, v90, v7);
      }
    }
    else if ( !v4 )
    {
      goto LABEL_8;
    }
    return 3221226029LL;
  }
  if ( (v6 & 0x40000000) != 0 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v8 + 28) & 8) != 0 && *(_WORD *)v3 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 8)) )
      return 3221226044LL;
    v10 = *(_QWORD *)(v8 + 40);
    CarAcquireCacheAwareReference(*(_QWORD *)(v10 + 16), 1LL);
    TcpTraceConnectWithListener(*(_QWORD *)(v8 + 48));
LABEL_10:
    v12 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v13 = *(_DWORD *)TcpEndpointPool - 1;
    if ( v12 < *(_DWORD *)TcpEndpointPool )
      v13 = v12;
    v14 = v13;
    v15 = *((_QWORD *)TcpEndpointPool + 4);
    v16 = *(_QWORD *)(v15 + 8 * v14);
    if ( !*(_BYTE *)(v16 + 112) )
      PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v15 + 8 * v14));
    ++*(_DWORD *)(v16 + 20);
    v17 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v16);
    if ( v17
      || (v18 = *(unsigned int *)(v16 + 44),
          v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v16 + 48),
          v20 = *(unsigned int *)(v16 + 40),
          v21 = *(unsigned int *)(v16 + 36),
          ++*(_DWORD *)(v16 + 24),
          (v17 = (PSLIST_ENTRY)v19(v21, v18, v20, v16)) != 0LL) )
    {
      memset(v17, 0, 0x348uLL);
      v22 = TcbConnectRequestPool;
      WORD1(v17[38].Next) |= 0x200u;
      *((_DWORD *)&v17[47].Next + 2) = -1;
      v23 = FsbAllocate(v22);
      *((_QWORD *)&v17[31].Next + 1) = v23;
      if ( v23 )
      {
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v92[0] = v17;
          v92[1] = 0LL;
          cData = 7;
          EtwEx_tidActivityInfo(v24, &ActivityStart, v92);
        }
        memset(*((void **)&v17[31].Next + 1), 0, 0x138uLL);
        KeInitializeSpinLock((PKSPIN_LOCK)v17);
        v25 = v85;
        *((_QWORD *)&v17->Next + 1) = v85;
        *((_DWORD *)&v17[6].Next + 2) = 1;
        *((_DWORD *)&v17[6].Next + 3) = 2;
        v17[1].Next = (_SLIST_ENTRY *)v10;
        _InterlockedAdd((volatile signed __int32 *)(v25 + 16), 1u);
        HIDWORD(v17[7].Next) |= 1u;
        WORD1(v17[38].Next) |= 1u;
        *((_WORD *)&v17[7].Next + 4) |= 1u;
        *((_QWORD *)&v17[27].Next + 1) = v17 + 26;
        v26 = HIDWORD(v17[38].Next) ^ (HIDWORD(v17[38].Next) ^ (BYTE2(v17[1].Next[10].Next) << 14)) & 0x4000u;
        HIDWORD(v17[38].Next) = v26;
        if ( (v26 & 0x4000) != 0 )
        {
          v26 = (unsigned int)v26 | 0x8000;
          LODWORD(v26) = v26 | 0x10000;
          HIDWORD(v17[38].Next) = v26;
        }
        if ( v7 )
        {
          if ( !v8 )
          {
            v27 = *(void **)(v7 + 32);
            *((_QWORD *)&v17[39].Next + 1) = v27;
            ObfReferenceObject(v27);
            Next = v17[1].Next;
            *((_QWORD *)&v17[40].Next + 1) = *(_QWORD *)(v7 + 56);
            v17[41].Next = *(_SLIST_ENTRY **)(v7 + 64);
            if ( *(_SLIST_ENTRY **)(v7 + 24) == Next )
            {
              v29 = *(_QWORD *)(v7 + 184);
            }
            else if ( Next == *(_SLIST_ENTRY **)(v7 + 208) )
            {
              v29 = *(_QWORD *)(v7 + 200);
            }
            else
            {
              v29 = 0LL;
            }
            v88[0] = *((_QWORD *)&Next[2].Next + 1);
            v30 = Next[3].Next;
            v88[1] = v29;
            if ( ((int (__fastcall *)(_QWORD *))v30[19].Next)(v88) < 0 )
            {
              v17[42].Next = 0LL;
              v32 = 0;
            }
            else
            {
              v17[42].Next = (_SLIST_ENTRY *)v88[2];
              v32 = v89;
            }
            v82 = v32;
            HIDWORD(v17[38].Next) ^= (HIDWORD(v17[38].Next) ^ (v32 << 19)) & 0x80000;
            *(PSLIST_ENTRY)((char *)v17 + 568) = *(PSLIST_ENTRY)(v7 + 144);
            *(PSLIST_ENTRY)((char *)v17 + 584) = *(PSLIST_ENTRY)(v7 + 160);
            *((_QWORD *)&v17[37].Next + 1) = *(_QWORD *)(v7 + 176);
            v33 = *(_QWORD *)(v7 + 272);
            if ( v33 )
            {
              v74 = NetioNrtAssociateContext(v17, 0LL, v33, &v17[47]);
              if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F38 & 0x8000) != 0 )
              {
                v81 = v74;
                v75 = *(_QWORD *)(v7 + 272);
                v93[1] = 0LL;
                v93[0] = v17;
                McTemplateK0pqpq(
                  (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                  v31,
                  (unsigned int)v93,
                  (_DWORD)v17,
                  1,
                  v75,
                  v81);
              }
            }
            if ( !Microsoft_Windows_Networking_CorrelationEnabled )
              goto LABEL_29;
            v70 = 6LL;
            v31 = v7;
            goto LABEL_128;
          }
        }
        else if ( !v8 )
        {
          ClientProcess = *(void **)(a2 + 40);
          if ( !ClientProcess )
            ClientProcess = (void *)InetGetClientProcess(v26);
          *((_QWORD *)&v17[39].Next + 1) = ClientProcess;
          ObfReferenceObject(ClientProcess);
          *((_QWORD *)&v17[40].Next + 1) = MEMORY[0xFFFFF78000000014];
          ProcessTag = (_SLIST_ENTRY *)InetGetProcessTag(
                                         *(struct _KPROCESS **)(a2 + 40),
                                         *(struct _KTHREAD **)(a2 + 48));
          v69 = v17[1].Next;
          v17[41].Next = ProcessTag;
          TcpInitializeOptions(v69, &v17[35].Next + 1);
          if ( !Microsoft_Windows_Networking_CorrelationEnabled || (v31 = *(_QWORD *)(a2 + 32)) == 0 )
          {
LABEL_29:
            HIDWORD(v17[35].Next) ^= (TcpGlobalDefaultTemplate ^ HIDWORD(v17[35].Next)) & 0xFFFFFF;
            Next_high = HIDWORD(v17[35].Next);
            if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
            {
              if ( TcpipTraceFiltersExist && (WORD1(v17[38].Next) & 0x200) == 0
                || (dword_1C01F6F34 & 0x40000) == 0
                || (v94[1] = 0LL,
                    v94[0] = v17,
                    McTemplateK0pqz(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      v31,
                      (unsigned int)v94,
                      (_DWORD)v17,
                      Next_high,
                      (__int64)L"Initializing Template Connect TCB"),
                    *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
              {
                if ( (!TcpipTraceFiltersExist || (WORD1(v17[38].Next) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
                {
                  v95[1] = 0LL;
                  pData = (int)v17[8].Next;
                  v95[0] = v17;
                  McTemplateK0qqqp(
                    (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                    v31,
                    (unsigned int)v95,
                    0,
                    2,
                    pData,
                    (char)v17);
                }
              }
            }
            v35 = v83;
            **((_QWORD **)&v17[31].Next + 1) = *(_QWORD *)a2;
            *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
            *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 56LL) = v17;
            *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 64LL) = v7;
            *(_BYTE *)(*((_QWORD *)&v17[31].Next + 1) + 80LL) = v35;
            *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 72LL) = v8;
            *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
            *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
            *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
            v36 = v86;
            if ( v86 )
            {
              v76 = *((_QWORD *)&v17[31].Next + 1);
              *(_OWORD *)(v76 + 248) = *v86;
              *(_OWORD *)(v76 + 264) = v36[1];
              *(_OWORD *)(v76 + 280) = v36[2];
              *(_OWORD *)(v76 + 296) = v36[3];
              *((_WORD *)&v17[7].Next + 5) |= 0x600u;
            }
            else
            {
              v37 = *((_BYTE *)&v17[37].Next + 14);
              if ( (v37 & 1) != 0 )
                *((_BYTE *)&v17[37].Next + 14) = v37 & 0xFE;
            }
            if ( v7 )
            {
              if ( !v8 )
              {
                if ( v35 )
                  v17[40].Next = 0LL;
                else
                  v17[40].Next = *(_SLIST_ENTRY **)(v7 + 48);
                *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 88LL) = *(_QWORD *)(v7 + 40);
                goto LABEL_43;
              }
            }
            else if ( !v8 )
            {
              *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
              v17[40].Next = *(_SLIST_ENTRY **)(a2 + 56);
LABEL_43:
              v38 = *(void **)(*((_QWORD *)&v17[31].Next + 1) + 88LL);
              if ( v38 )
                ObfReferenceObject(v38);
              if ( !v8 && (!v7 || (*(_DWORD *)(v7 + 12) & 1) == 0) )
              {
                v78 = SOCKADDR_SIZE(*((_WORD *)&v17[1].Next[1].Next + 4));
                memmove((void *)(*((_QWORD *)&v17[31].Next + 1) + 128LL), *(const void **)(a2 + 64), v78);
              }
              v39 = *(_WORD **)(a2 + 88);
              if ( *v39 >= 0x23u )
                v40 = 0;
              else
                v40 = sockaddr_size[(unsigned __int16)*v39];
              memmove((void *)(*((_QWORD *)&v17[31].Next + 1) + 156LL), v39, v40);
              LODWORD(v17[31].Next) = HIDWORD(KeGetPcr()[1].LockArray);
              *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 48LL) = 0LL;
              *(_DWORD *)(*((_QWORD *)&v17[31].Next + 1) + 48LL) = v17[31].Next;
              v41 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v17[31].Next);
              *(_DWORD *)(*((_QWORD *)&v17[31].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                                     (volatile signed __int64 *)v41 + 1,
                                                                     1uLL)
                                                                 + 1;
              *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v17[31].Next + 1) + 48LL);
              v42 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v41);
              v43 = (void *)(*((_QWORD *)&v17[31].Next + 1) + 48LL);
              BYTE4(v17[31].Next) = 0;
              v44 = v42;
              RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v41 + 16), v43, &NodeOrParent, &SearchResult);
              RtlInsertElementGenericTableBasicAvl(
                v41 + 16,
                *((_QWORD *)&v17[31].Next + 1) + 16LL,
                NodeOrParent,
                (unsigned int)SearchResult);
              KeReleaseSpinLock((PKSPIN_LOCK)v41, v44);
              v17[6].Next = (PSLIST_ENTRY)((char *)v17 + 88);
              *((_QWORD *)&v17[5].Next + 1) = (char *)v17 + 88;
              *((_QWORD *)&v17[11].Next + 1) = v17 + 11;
              v17[11].Next = v17 + 11;
              v45 = *((_QWORD *)&v17[31].Next + 1);
              v46 = *(_QWORD *)(v45 + 72);
              if ( v46 )
              {
                _InterlockedAdd((volatile signed __int32 *)(v46 + 24), 1u);
                *(_BYTE *)(*((_QWORD *)&v17[31].Next + 1) + 82LL) = 1;
              }
              else
              {
                v47 = *(_QWORD *)(v45 + 64);
                if ( v47 )
                {
                  _InterlockedAdd((volatile signed __int32 *)(v47 + 8), 1u);
                  *(_BYTE *)(*((_QWORD *)&v17[31].Next + 1) + 81LL) = 1;
                }
              }
              if ( v44 )
              {
                NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, &v17[32]);
              }
              else
              {
                v17[32].Next = 0LL;
                TcpCreateAndConnectTcbWorkQueueRoutine();
              }
              return 259LL;
            }
            v77 = *((_QWORD *)&v17[31].Next + 1);
            v17[40].Next = 0LL;
            *(_QWORD *)(v77 + 88) = 0LL;
            goto LABEL_43;
          }
          v70 = 4LL;
LABEL_128:
          TcpipEtwTransferActivity(v17, v31, v70);
          goto LABEL_29;
        }
        v71 = *(void **)(v8 + 48);
        *((_QWORD *)&v17[39].Next + 1) = v71;
        ObfReferenceObject(v71);
        v72 = v17[1].Next;
        *((_QWORD *)&v17[40].Next + 1) = *(_QWORD *)(v8 + 64);
        v17[41].Next = *(_SLIST_ENTRY **)(v8 + 72);
        if ( *(_SLIST_ENTRY **)(v8 + 40) == v72 )
        {
          v73 = *(_QWORD *)(v8 + 256);
        }
        else if ( v72 == *(_SLIST_ENTRY **)(v8 + 280) )
        {
          v73 = *(_QWORD *)(v8 + 272);
        }
        else
        {
          v73 = 0LL;
        }
        InetInheritSessionInformationAf(v72, v73, &v17[42], &v82, cData);
        HIDWORD(v17[38].Next) ^= (HIDWORD(v17[38].Next) ^ (v82 << 19)) & 0x80000;
        *(PSLIST_ENTRY)((char *)v17 + 568) = *(PSLIST_ENTRY)(v8 + 216);
        *(PSLIST_ENTRY)((char *)v17 + 584) = *(PSLIST_ENTRY)(v8 + 232);
        *((_QWORD *)&v17[37].Next + 1) = *(_QWORD *)(v8 + 248);
        if ( !Microsoft_Windows_Networking_CorrelationEnabled )
          goto LABEL_29;
        v70 = 5LL;
        v31 = v8;
        goto LABEL_128;
      }
      v62 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v63 = *(_DWORD *)TcpEndpointPool - 1;
      if ( v62 < *(_DWORD *)TcpEndpointPool )
        v63 = v62;
      v64 = v63;
      v65 = *((_QWORD *)TcpEndpointPool + 4);
      v66 = *(_QWORD *)(v65 + 8 * v64);
      if ( !*(_BYTE *)(v66 + 112) )
        PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, *(_QWORD *)(v65 + 8 * v64));
      ++*(_DWORD *)(v66 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v66) < *(_WORD *)(v66 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v66, v17);
      }
      else
      {
        ++*(_DWORD *)(v66 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v66 + 56))(v17, v66);
      }
      InetDereferenceAf(v10);
      if ( v7 && !v83 )
        TcpCloseEndpoint((_BYTE *)v7, 0LL);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      {
        return 3221225495LL;
      }
      v61 = L"TCB Connect Request Pool (TCP)";
    }
    else
    {
      InetDereferenceAf(v10);
      if ( v7 && !v83 )
        TcpCloseEndpoint((_BYTE *)v7, 0LL);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
      {
        return 3221225495LL;
      }
      v61 = L"TCB allocation (TCP)";
    }
    McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v60, v61);
    return 3221225495LL;
  }
  v10 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v10 )
    goto LABEL_10;
  v52 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v52 )
    v52 = (struct _KPROCESS *)InetGetClientProcess(v51);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    PsGetProcessId(v52);
    v53 = *(ADDRESS_FAMILY **)(a2 + 88);
    v91[1] = 0LL;
    v91[0] = 0LL;
    SOCKADDR_SIZE(*v53);
    v55 = SOCKADDR_SIZE(*v54);
    McTemplateK0qbqbqqqp(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
      (unsigned int)v91,
      v55,
      v58,
      v56,
      v57,
      0,
      v59,
      0,
      0);
  }
  return 3221225488LL;
}
