/*
 * XREFs of TcpCreateAndConnectTcb @ 0x1C0071258
 * Callers:
 *     TcpTlProviderConnect @ 0x1C0071EF0 (TcpTlProviderConnect.c)
 *     TcpTlProviderConnectAndSend @ 0x1C0124E20 (TcpTlProviderConnectAndSend.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C0057674 (IN6_IS_ADDR_V4MAPPED.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetGetProcessTag @ 0x1C006C7DC (InetGetProcessTag.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     InetInheritSessionInformationAf @ 0x1C0087A54 (InetInheritSessionInformationAf.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     TcpCloseEndpoint @ 0x1C0096DE4 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpInitializeOptions @ 0x1C00C61B8 (TcpInitializeOptions.c)
 *     TcpipEtwTransferActivity @ 0x1C0118020 (TcpipEtwTransferActivity.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     InetGetClientProcess @ 0x1C011D0A4 (InetGetClientProcess.c)
 *     TcpTraceConnectWithListener @ 0x1C01219D0 (TcpTraceConnectWithListener.c)
 *     Template_pqz @ 0x1C0122B0C (Template_pqz.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 *     Template_qqqp @ 0x1C0123264 (Template_qqqp.c)
 */

__int64 __fastcall TcpCreateAndConnectTcb(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v3; // rcx
  _OWORD *v4; // r10
  int v7; // r9d
  __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // r11
  bool v11; // zf
  __int64 v12; // r12
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r13
  PSLIST_ENTRY v16; // rsi
  __int64 v17; // rdx
  __int64 (__fastcall *v18)(__int64, __int64, __int64, __int64); // rax
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  const wchar_t *v23; // r9
  __int64 v24; // rcx
  struct _KPROCESS *v25; // r12
  unsigned __int8 ProcessId; // al
  ADDRESS_FAMILY *v27; // rbx
  ADDRESS_FAMILY *v28; // rdi
  char v29; // si
  UCHAR v30; // al
  char v31; // dl
  int v32; // ecx
  int v33; // r8d
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdi
  __int64 v40; // rax
  __int64 v41; // rcx
  _SLIST_ENTRY *ClientProcess; // rax
  PVOID ProcessTag; // rax
  _SLIST_ENTRY *v44; // rcx
  _SLIST_ENTRY *v45; // r12
  __int64 v46; // rdx
  __int64 v47; // r8
  _SLIST_ENTRY *v48; // rcx
  _SLIST_ENTRY *v49; // rcx
  __int64 v50; // rdx
  _SLIST_ENTRY *v51; // rcx
  _SLIST_ENTRY *Next; // rcx
  __int64 v53; // rdx
  _SLIST_ENTRY *v54; // rax
  unsigned __int8 v55; // al
  int v56; // ecx
  _QWORD *v57; // rcx
  char v58; // dl
  _OWORD *v59; // rcx
  __int64 v60; // rax
  char v61; // al
  __int64 v62; // rax
  void *v63; // rcx
  UCHAR v64; // al
  _WORD *v65; // rdx
  UCHAR v66; // cl
  char *v67; // rdi
  KIRQL v68; // al
  void *v69; // rdx
  KIRQL v70; // r15
  __int64 v71; // rcx
  __int64 v72; // rax
  __int64 v73; // rax
  int v74; // [rsp+20h] [rbp-A9h]
  int v75; // [rsp+28h] [rbp-A1h]
  char v76[4]; // [rsp+60h] [rbp-69h] BYREF
  int v77; // [rsp+64h] [rbp-65h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+68h] [rbp-61h] BYREF
  __int64 v79; // [rsp+70h] [rbp-59h]
  _OWORD *v80; // [rsp+78h] [rbp-51h]
  PVOID NodeOrParent; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v82[3]; // [rsp+88h] [rbp-41h] BYREF
  unsigned __int8 v83; // [rsp+A0h] [rbp-29h]
  _QWORD v84[2]; // [rsp+A8h] [rbp-21h] BYREF
  _QWORD v85[2]; // [rsp+B8h] [rbp-11h] BYREF
  _QWORD v86[2]; // [rsp+C8h] [rbp-1h] BYREF
  _QWORD v87[2]; // [rsp+D8h] [rbp+Fh] BYREF

  v79 = a1;
  v3 = *(_QWORD *)(a2 + 88);
  v4 = a3;
  v80 = a3;
  v76[0] = 0;
  if ( !*(_WORD *)(v3 + 2) )
    return 3221225991LL;
  v7 = *(_DWORD *)(a2 + 16);
  LOBYTE(a3) = 0;
  v8 = 0LL;
  v77 = (int)a3;
  v9 = 0LL;
  v10 = 2LL;
  if ( v7 < 0 )
  {
    v8 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v8 + 12) & 8) != 0 && *(_WORD *)v3 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 8)) )
      return 3221226044LL;
    LODWORD(a3) = (unsigned __int8)a3;
    if ( (v7 & 1) != 0 )
      LODWORD(a3) = 1;
    v11 = (*(_BYTE *)(v8 + 180) & 0x20) == 0;
    v77 = (int)a3;
    if ( !v11 )
      return 3221225860LL;
    if ( ((*(_BYTE *)(v8 + 179) & 4) != 0 || (*(_BYTE *)(v8 + 181) & 1) == 0) && v4 )
      return 3221226029LL;
    v12 = *(_QWORD *)(v8 + 24);
    v13 = *(_QWORD *)(v12 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            v10) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), v10);
LABEL_18:
    v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v14 >= *(_DWORD *)TcpEndpointPool )
      v14 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
    v15 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v14);
    if ( !*(_BYTE *)(v15 + 112) )
      PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v14));
    ++*(_DWORD *)(v15 + 20);
    v16 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v15);
    if ( !v16 )
    {
      v17 = *(unsigned int *)(v15 + 44);
      v18 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v15 + 48);
      v19 = *(unsigned int *)(v15 + 40);
      v20 = *(unsigned int *)(v15 + 36);
      ++*(_DWORD *)(v15 + 24);
      v16 = (PSLIST_ENTRY)v18(v20, v17, v19, v15);
      if ( !v16 )
      {
        InetDereferenceAf(v12);
        if ( v8 && !(_BYTE)v77 )
          TcpCloseEndpoint((PKSPIN_LOCK)v8);
        if ( dword_1C01C9064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
          return 3221225495LL;
        v23 = L"TCB allocation (TCP)";
LABEL_30:
        Template_z(v21, &TCPIP_MEMORY_FAILURES, v22, v23);
        return 3221225495LL;
      }
    }
    memset(v16, 0, 0x300uLL);
    v34 = TcbConnectRequestPool;
    *((_WORD *)&v16[36].Next + 5) |= 0x1000u;
    v36 = FsbAllocate(v34, v35);
    *((_QWORD *)&v16[29].Next + 1) = v36;
    if ( !v36 )
    {
      v38 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v38 >= *(_DWORD *)TcpEndpointPool )
        v38 = (unsigned int)(*(_DWORD *)TcpEndpointPool - 1);
      v39 = *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v38);
      if ( !*(_BYTE *)(v39 + 112) )
        PplpLazyInitializeLookasideList(TcpEndpointPool, *(_QWORD *)(*((_QWORD *)TcpEndpointPool + 4) + 8 * v38));
      ++*(_DWORD *)(v39 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v39) < *(_WORD *)(v39 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, v16);
      }
      else
      {
        ++*(_DWORD *)(v39 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v39 + 56))(v16, v39);
      }
      InetDereferenceAf(v12);
      if ( v8 && !(_BYTE)v77 )
        TcpCloseEndpoint((PKSPIN_LOCK)v8);
      if ( dword_1C01C9064 != 1 || (Microsoft_Windows_TCPIPEnableBits & 0x8000000) == 0 )
        return 3221225495LL;
      v23 = L"TCB Connect Request Pool (TCP)";
      goto LABEL_30;
    }
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v85[0] = v16;
      v85[1] = 0LL;
      v74 = 7;
      EtwEx_tidActivityInfo(v37, &ActivityStart, v85);
    }
    memset(*((void **)&v16[29].Next + 1), 0, 0x138uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)v16);
    v40 = v79;
    *((_QWORD *)&v16->Next + 1) = v79;
    *((_DWORD *)&v16[6].Next + 2) = 1;
    *((_DWORD *)&v16[6].Next + 3) = 2;
    v16[1].Next = (_SLIST_ENTRY *)v12;
    _InterlockedAdd((volatile signed __int32 *)(v40 + 16), 1u);
    HIDWORD(v16[7].Next) |= 1u;
    *((_WORD *)&v16[36].Next + 5) |= 8u;
    *((_WORD *)&v16[7].Next + 4) |= 1u;
    *((_QWORD *)&v16[25].Next + 1) = v16 + 24;
    v41 = *((_DWORD *)&v16[36].Next + 3) ^ (*((_DWORD *)&v16[36].Next + 3) ^ (BYTE2(v16[1].Next[10].Next) << 15)) & 0x8000u;
    *((_DWORD *)&v16[36].Next + 3) = v41;
    if ( (v41 & 0x8000) != 0 )
    {
      v41 = (unsigned int)v41 | 0x30000;
      *((_DWORD *)&v16[36].Next + 3) = v41;
    }
    if ( v8 )
    {
      if ( !v9 )
      {
        v51 = *(_SLIST_ENTRY **)(v8 + 32);
        v16[38].Next = v51;
        ObfReferenceObject(v51);
        Next = v16[1].Next;
        v16[39].Next = *(_SLIST_ENTRY **)(v8 + 56);
        *((_QWORD *)&v16[39].Next + 1) = *(_QWORD *)(v8 + 64);
        if ( *(_SLIST_ENTRY **)(v8 + 24) == Next )
        {
          v53 = *(_QWORD *)(v8 + 184);
        }
        else if ( Next == *(_SLIST_ENTRY **)(v8 + 208) )
        {
          v53 = *(_QWORD *)(v8 + 200);
        }
        else
        {
          v53 = 0LL;
        }
        v82[0] = *((_QWORD *)&Next[2].Next + 1);
        v54 = Next[3].Next;
        v82[1] = v53;
        if ( ((int (__fastcall *)(_QWORD *))v54[19].Next)(v82) < 0 )
        {
          *((_QWORD *)&v16[40].Next + 1) = 0LL;
          v55 = 0;
        }
        else
        {
          *((_QWORD *)&v16[40].Next + 1) = v82[2];
          v55 = v83;
        }
        v76[0] = v55;
        v45 = v16 + 34;
        *((_DWORD *)&v16[36].Next + 3) ^= (*((_DWORD *)&v16[36].Next + 3) ^ (v55 << 21)) & 0x200000;
        v16[34] = *(PSLIST_ENTRY)(v8 + 144);
        v16[35] = *(PSLIST_ENTRY)(v8 + 160);
        v16[36].Next = *(_SLIST_ENTRY **)(v8 + 176);
        if ( Microsoft_Windows_Networking_CorrelationEnabled )
        {
          v47 = 6LL;
          v46 = v8;
          goto LABEL_87;
        }
        goto LABEL_88;
      }
    }
    else if ( !v9 )
    {
      ClientProcess = *(_SLIST_ENTRY **)(a2 + 40);
      if ( !ClientProcess )
        ClientProcess = (_SLIST_ENTRY *)InetGetClientProcess(v41);
      v16[38].Next = ClientProcess;
      ObfReferenceObject(ClientProcess);
      v16[39].Next = (_SLIST_ENTRY *)MEMORY[0xFFFFF78000000014];
      ProcessTag = InetGetProcessTag(*(struct _KPROCESS **)(a2 + 40), *(struct _KTHREAD **)(a2 + 48));
      v44 = v16[1].Next;
      v45 = v16 + 34;
      *((_QWORD *)&v16[39].Next + 1) = ProcessTag;
      TcpInitializeOptions(v44, &v16[34]);
      if ( Microsoft_Windows_Networking_CorrelationEnabled )
      {
        v46 = *(_QWORD *)(a2 + 32);
        if ( v46 )
        {
          v47 = 4LL;
LABEL_87:
          TcpipEtwTransferActivity(v16, v46, v47);
          goto LABEL_88;
        }
      }
      goto LABEL_88;
    }
    v48 = *(_SLIST_ENTRY **)(v9 + 48);
    v16[38].Next = v48;
    ObfReferenceObject(v48);
    v49 = v16[1].Next;
    v16[39].Next = *(_SLIST_ENTRY **)(v9 + 64);
    *((_QWORD *)&v16[39].Next + 1) = *(_QWORD *)(v9 + 72);
    if ( *(_SLIST_ENTRY **)(v9 + 40) == v49 )
    {
      v50 = *(_QWORD *)(v9 + 256);
    }
    else if ( v49 == *(_SLIST_ENTRY **)(v9 + 280) )
    {
      v50 = *(_QWORD *)(v9 + 272);
    }
    else
    {
      v50 = 0LL;
    }
    InetInheritSessionInformationAf(v49, v50, &v16[40].Next + 1, v76);
    v45 = v16 + 34;
    *((_DWORD *)&v16[36].Next + 3) ^= (*((_DWORD *)&v16[36].Next + 3) ^ ((unsigned __int8)v76[0] << 21)) & 0x200000;
    v16[34] = *(PSLIST_ENTRY)(v9 + 216);
    v16[35] = *(PSLIST_ENTRY)(v9 + 232);
    v16[36].Next = *(_SLIST_ENTRY **)(v9 + 248);
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v47 = 5LL;
      v46 = v9;
      goto LABEL_87;
    }
LABEL_88:
    *((_DWORD *)&v16[33].Next + 3) ^= (TcpGlobalDefaultTemplate ^ *((_DWORD *)&v16[33].Next + 3)) & 0xFFFFFF;
    v56 = *((_DWORD *)&v16[33].Next + 3);
    if ( dword_1C01C9064 != 1 )
      goto LABEL_98;
    LOBYTE(v46) = TcpipTraceFiltersExist;
    if ( (!TcpipTraceFiltersExist || (*((_WORD *)&v16[36].Next + 5) & 0x1000) != 0) && (dword_1C01CFF34 & 0x40000) != 0 )
    {
      v86[1] = 0LL;
      v86[0] = v16;
      Template_pqz(
        v56 << 8 >> 8,
        v46,
        (unsigned int)v86,
        (_DWORD)v16,
        v56,
        (__int64)L"Initializing Template Connect TCB");
      if ( dword_1C01C9064 != 1 )
        goto LABEL_98;
      LOBYTE(v46) = TcpipTraceFiltersExist;
    }
    if ( !(_BYTE)v46 || (v56 = 4096, (*((_WORD *)&v16[36].Next + 5) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
      {
        v87[1] = 0LL;
        v75 = (int)v16[8].Next;
        v87[0] = v16;
        Template_qqqp(v56, v46, (unsigned int)v87, 0, 2, v75, (char)v16);
      }
    }
LABEL_98:
    v57 = (_QWORD *)*((_QWORD *)&v16[29].Next + 1);
    v58 = v77;
    *((_DWORD *)&v16[20].Next + 3) = v45->Next;
    *v57 = *(_QWORD *)a2;
    *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 8LL) = *(_QWORD *)(a2 + 8);
    *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 56LL) = v16;
    *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 64LL) = v8;
    *(_BYTE *)(*((_QWORD *)&v16[29].Next + 1) + 80LL) = v58;
    *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 72LL) = v9;
    *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 104LL) = *(_QWORD *)(a2 + 96);
    *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 120LL) = *(_QWORD *)(a2 + 72);
    *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 112LL) = *(_QWORD *)(a2 + 112);
    v59 = v80;
    if ( v80 )
    {
      v60 = *((_QWORD *)&v16[29].Next + 1);
      *(_OWORD *)(v60 + 248) = *v80;
      *(_OWORD *)(v60 + 264) = v59[1];
      *(_OWORD *)(v60 + 280) = v59[2];
      *(_OWORD *)(v60 + 296) = v59[3];
      *((_WORD *)&v16[7].Next + 5) |= 0x300u;
    }
    else
    {
      v61 = BYTE5(v16[36].Next);
      if ( (v61 & 1) != 0 )
        BYTE5(v16[36].Next) = v61 & 0xFE;
    }
    if ( v8 )
    {
      if ( !v9 )
      {
        if ( v58 )
          *((_QWORD *)&v16[38].Next + 1) = 0LL;
        else
          *((_QWORD *)&v16[38].Next + 1) = *(_QWORD *)(v8 + 48);
        *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 88LL) = *(_QWORD *)(v8 + 40);
        goto LABEL_111;
      }
    }
    else if ( !v9 )
    {
      *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 88LL) = *(_QWORD *)(a2 + 48);
      *((_QWORD *)&v16[38].Next + 1) = *(_QWORD *)(a2 + 56);
LABEL_111:
      v63 = *(void **)(*((_QWORD *)&v16[29].Next + 1) + 88LL);
      if ( v63 )
        ObfReferenceObject(v63);
      if ( !v9 && (!v8 || (*(_DWORD *)(v8 + 12) & 1) == 0) )
      {
        v64 = SOCKADDR_SIZE(*((_WORD *)&v16[1].Next[1].Next + 4));
        memmove((void *)(*((_QWORD *)&v16[29].Next + 1) + 128LL), *(const void **)(a2 + 64), v64);
      }
      v65 = *(_WORD **)(a2 + 88);
      if ( *v65 >= 0x23u )
        v66 = 0;
      else
        v66 = sockaddr_size[(unsigned __int16)*v65];
      memmove((void *)(*((_QWORD *)&v16[29].Next + 1) + 156LL), v65, v66);
      LODWORD(v16[29].Next) = HIDWORD(KeGetPcr()[1].LockArray);
      *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 48LL) = 0LL;
      *(_DWORD *)(*((_QWORD *)&v16[29].Next + 1) + 48LL) = v16[29].Next;
      v67 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * LODWORD(v16[29].Next);
      *(_DWORD *)(*((_QWORD *)&v16[29].Next + 1) + 52LL) = _InterlockedExchangeAdd64(
                                                             (volatile signed __int64 *)v67 + 1,
                                                             1uLL)
                                                         + 1;
      *(_QWORD *)(a2 + 104) = *(_QWORD *)(*((_QWORD *)&v16[29].Next + 1) + 48LL);
      v68 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v67);
      v69 = (void *)(*((_QWORD *)&v16[29].Next + 1) + 48LL);
      BYTE4(v16[29].Next) = 0;
      v70 = v68;
      RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v67 + 16), v69, &NodeOrParent, &SearchResult);
      RtlInsertElementGenericTableBasicAvl(
        v67 + 16,
        *((_QWORD *)&v16[29].Next + 1) + 16LL,
        NodeOrParent,
        (unsigned int)SearchResult,
        v74);
      KeReleaseSpinLock((PKSPIN_LOCK)v67, v70);
      v16[6].Next = (PSLIST_ENTRY)((char *)v16 + 88);
      *((_QWORD *)&v16[5].Next + 1) = (char *)v16 + 88;
      *((_QWORD *)&v16[11].Next + 1) = v16 + 11;
      v16[11].Next = v16 + 11;
      v71 = *((_QWORD *)&v16[29].Next + 1);
      v72 = *(_QWORD *)(v71 + 72);
      if ( v72 )
      {
        _InterlockedAdd((volatile signed __int32 *)(v72 + 24), 1u);
        *(_BYTE *)(*((_QWORD *)&v16[29].Next + 1) + 82LL) = 1;
      }
      else
      {
        v73 = *(_QWORD *)(v71 + 64);
        if ( v73 )
        {
          _InterlockedAdd((volatile signed __int32 *)(v73 + 8), 1u);
          *(_BYTE *)(*((_QWORD *)&v16[29].Next + 1) + 81LL) = 1;
        }
      }
      if ( v70 )
      {
        NetioInsertWorkQueue(&TcpCreateAndConnectTcbWorkQueue, &v16[30].Next + 1);
      }
      else
      {
        *((_QWORD *)&v16[30].Next + 1) = 0LL;
        TcpCreateAndConnectTcbWorkQueueRoutine((_QWORD *)&v16[30].Next + 1);
      }
      return 259LL;
    }
    v62 = *((_QWORD *)&v16[29].Next + 1);
    *((_QWORD *)&v16[38].Next + 1) = 0LL;
    *(_QWORD *)(v62 + 88) = 0LL;
    goto LABEL_111;
  }
  if ( (v7 & 0x40000000) != 0 )
  {
    v9 = *(_QWORD *)(a2 + 24);
    if ( (*(_DWORD *)(v9 + 28) & 8) != 0 && *(_WORD *)v3 == 23 && !IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(v3 + 8)) )
      return 3221226044LL;
    v12 = *(_QWORD *)(v9 + 40);
    CarAcquireCacheAwareReference(*(_QWORD *)(v12 + 16), 1);
    TcpTraceConnectWithListener(*(_QWORD *)(v9 + 48));
    goto LABEL_18;
  }
  v12 = InetFindAndReferenceAf(&TcpInetTransport, **(unsigned __int16 **)(a2 + 64));
  if ( v12 )
    goto LABEL_18;
  v25 = *(struct _KPROCESS **)(a2 + 40);
  if ( !v25 )
    v25 = (struct _KPROCESS *)InetGetClientProcess(v24);
  if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    ProcessId = (unsigned __int8)PsGetProcessId(v25);
    v27 = *(ADDRESS_FAMILY **)(a2 + 88);
    v28 = *(ADDRESS_FAMILY **)(a2 + 64);
    v29 = ProcessId;
    v84[0] = 0LL;
    v84[1] = 0LL;
    PsGetProcessStartKey(v25);
    SOCKADDR_SIZE(*v27);
    v30 = SOCKADDR_SIZE(*v28);
    Template_qbqbqqqpx(
      v32,
      (unsigned int)&TCP_CONNECT_TCB_FAILED_AF,
      (unsigned int)v84,
      v30,
      (__int64)v28,
      v33,
      (__int64)v27,
      0,
      v29,
      0,
      0,
      v31);
  }
  return 3221225488LL;
}
