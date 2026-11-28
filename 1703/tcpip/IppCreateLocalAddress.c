/*
 * XREFs of IppCreateLocalAddress @ 0x1C0088744
 * Callers:
 *     IppFragmentPackets @ 0x1C001F1F0 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00883C4 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091D64 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AC3C8 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015EAC8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01699C8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     IppGetAddressEntrySize @ 0x1C00512BC (IppGetAddressEntrySize.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C00771D4 (IppGetInterfaceScopeZoneInline.c)
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     IppAddressTrace @ 0x1C0088674 (IppAddressTrace.c)
 *     CarAllocateCacheAwareReference @ 0x1C0088CB0 (CarAllocateCacheAwareReference.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0088DBC (IppFindOrCreateLocalAddressIdentifier.c)
 *     CarDisableCacheAwareReference @ 0x1C0088ED4 (CarDisableCacheAwareReference.c)
 *     IppTraceAddressLifetimes @ 0x1C0089CF8 (IppTraceAddressLifetimes.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0089D44 (IppTraceDadStateChangeEvent.c)
 *     IppGetEffectiveDadState @ 0x1C008B40C (IppGetEffectiveDadState.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00A9AAC (IppDereferenceLocalAddressIdentifier.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_qsqqbqqbqq @ 0x1C0168734 (Template_qsqqbqqbqq.c)
 */

char *__fastcall IppCreateLocalAddress(
        __int64 a1,
        const void *a2,
        int a3,
        _QWORD *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10,
        char a11)
{
  int v15; // r8d
  size_t AddressEntrySize; // r12
  __int64 v17; // rcx
  char *v18; // rax
  char *v19; // rdi
  int v20; // eax
  int InterfaceScopeZoneInline; // eax
  unsigned int v22; // r9d
  int v23; // r10d
  __int64 LocalAddressIdentifier; // rax
  __int64 v25; // rcx
  __int64 CacheAwareReference; // rax
  __int64 v27; // r8
  __int64 v29; // rdx
  unsigned __int64 v30; // rbx
  int EffectiveDadState; // eax
  int v32; // ecx
  const GUID *v33; // r8
  LPCGUID v34; // r9
  int *v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rcx
  int v38; // [rsp+70h] [rbp-90h] BYREF
  int v39; // [rsp+74h] [rbp-8Ch] BYREF
  int v40; // [rsp+78h] [rbp-88h] BYREF
  int v41; // [rsp+7Ch] [rbp-84h] BYREF
  int v42; // [rsp+80h] [rbp-80h] BYREF
  int v43; // [rsp+84h] [rbp-7Ch] BYREF
  _BYTE v44[40]; // [rsp+88h] [rbp-78h] BYREF
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 *p_Data2; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  _QWORD *v48; // [rsp+E0h] [rbp-20h]
  __int64 v49; // [rsp+E8h] [rbp-18h]
  _BYTE *v50; // [rsp+F0h] [rbp-10h]
  _QWORD v51[15]; // [rsp+F8h] [rbp-8h] BYREF

  AddressEntrySize = (unsigned int)IppGetAddressEntrySize(a3);
  switch ( v15 )
  {
    case 1:
      v17 = *(_QWORD *)(a1 + 18040);
      break;
    case 3:
      v17 = *(_QWORD *)(a1 + 18088);
      break;
    case 4:
      v17 = *(_QWORD *)(a1 + 18056);
      break;
    default:
      v17 = *(_QWORD *)(a1 + 18072);
      break;
  }
  v18 = (char *)FsbAllocate(v17);
  v19 = v18;
  if ( v18 )
  {
    memset(v18, 0, AddressEntrySize);
    v20 = (*(__int64 (__fastcall **)(const void *))(*(_QWORD *)(*a4 + 40LL) + 168LL))(a2);
    InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(
                                 (unsigned int *)a4,
                                 (v38 & 0xFFFFFFF | (unsigned int)(v20 << 28)) >> 28);
    LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(
                               *a4,
                               a2,
                               v23 & (v22 ^ InterfaceScopeZoneInline) ^ v22);
    *((_QWORD *)v19 + 2) = LocalAddressIdentifier;
    if ( LocalAddressIdentifier )
    {
      CacheAwareReference = CarAllocateCacheAwareReference(v25, 1919119433LL);
      *((_QWORD *)v19 + 4) = CacheAwareReference;
      if ( CacheAwareReference )
      {
        *((_QWORD *)v19 + 1) = a4;
        _InterlockedIncrement((volatile signed __int32 *)a4 + 36);
        memmove(&v19[AddressEntrySize], a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
        v19[60] = a5;
        *(_DWORD *)v19 = 1634496585;
        *((_DWORD *)v19 + 1) = 1;
        *((_DWORD *)v19 + 6) = a3;
        *((_QWORD *)v19 + 10) = v19 + 72;
        *((_QWORD *)v19 + 9) = v19 + 72;
        if ( a3 == 1 )
        {
          v19[138] = a11;
          if ( a11
            || v19[60] == 51
            || *(_DWORD *)(a1 + 24) == 41 && (unsigned int)(((int)(*((_DWORD *)v19 + 15) << 28) >> 28) - 4) <= 1 )
          {
            *((_DWORD *)v19 + 26) = 4;
          }
          else if ( (*(_BYTE *)(*((_QWORD *)v19 + 1) + 400LL) & 1) != 0 )
          {
            *((_DWORD *)v19 + 26) = 3;
          }
          else
          {
            *((_DWORD *)v19 + 26) = 1;
          }
          IppTraceDadStateChangeEvent(v19, 0LL, *((unsigned int *)v19 + 26));
          v29 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v30 = v29 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v29) >> 1);
          *((_QWORD *)v19 + 14) = 0LL;
          *((_QWORD *)v19 + 15) = 0LL;
          *((_QWORD *)v19 + 16) = 0LL;
          v30 >>= 8;
          RtlInitializeTimerWheelEntry(0LL, v19 + 112, 0LL, 0LL);
          *((_DWORD *)v19 + 35) = a7;
          *((_DWORD *)v19 + 36) = a6;
          *((_DWORD *)v19 + 39) = a8;
          *((_DWORD *)v19 + 38) = v30;
          *((_DWORD *)v19 + 37) = v30;
          IppTraceAddressLifetimes(v30, (_DWORD)v19, 0, 0, 0);
          if ( a5 == 69 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
            *((_QWORD *)v19 + 20) = a9;
          }
        }
        else if ( a3 == 3 )
        {
          *((_QWORD *)v19 + 14) = v19 + 104;
          *((_QWORD *)v19 + 13) = v19 + 104;
          *((_QWORD *)v19 + 17) = 0LL;
          *((_QWORD *)v19 + 18) = 0LL;
          *((_QWORD *)v19 + 19) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v19 + 136, 0LL, 0LL);
          *((_QWORD *)v19 + 20) = 0LL;
          *((_QWORD *)v19 + 21) = 0LL;
          *((_QWORD *)v19 + 22) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v19 + 160, 0LL, 0LL);
          *((_QWORD *)v19 + 23) = 0LL;
          *((_QWORD *)v19 + 24) = 0LL;
          *((_QWORD *)v19 + 25) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v19 + 184, 0LL, 0LL);
          v19[220] = 0;
        }
        if ( !a10 )
        {
          v27 = *((_QWORD *)v19 + 4);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v27
                                            + (unsigned int)(*(_DWORD *)(v27 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v27 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v27 + 24), 2uLL);
          CarDisableCacheAwareReference(*((_QWORD *)v19 + 4));
        }
        if ( a3 == 1 )
        {
          if ( *((_DWORD *)v19 + 26) != 1 || (v19[60] & 0xF0) != 0x10 || (*((_DWORD *)v19 + 15) & 0xF) != 1 )
            goto LABEL_27;
          v35 = *(int **)(*a4 + 40LL);
          if ( v35 == &Ipv4Global )
          {
            if ( *((_DWORD *)v19 + 39) == 32 )
              goto LABEL_15;
            if ( v35 == &Ipv4Global )
              goto LABEL_27;
          }
          if ( *((_DWORD *)v19 + 39) != 128 )
          {
LABEL_27:
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(**((_QWORD **)v19 + 1) + 40LL) + 28LL),
              (__int64)v44,
              **((__int128 ***)v19 + 2),
              *(_DWORD *)(*((_QWORD *)v19 + 2) + 8LL),
              0);
            if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
            {
              v39 = *(unsigned __int16 *)(*(_QWORD *)(**((_QWORD **)v19 + 1) + 40LL) + 28LL);
              EffectiveDadState = IppGetEffectiveDadState(v19);
              v32 = *((_DWORD *)v19 + 15);
              v40 = EffectiveDadState;
              v41 = *((_DWORD *)v19 + 39);
              v42 = (char)v32 >> 4;
              v38 = (unsigned __int8)v19[60];
              p_Data2 = &v33[3].Data2;
              v48 = v51;
              v50 = v44;
              v51[1] = &v39;
              v51[3] = &v40;
              v51[5] = &v41;
              v51[7] = &v42;
              v51[9] = &v43;
              v51[11] = &v38;
              v43 = v32 << 28 >> 28;
              v47 = 16LL;
              v49 = 2LL;
              v51[0] = 28LL;
              v51[2] = 4LL;
              v51[4] = 4LL;
              v51[6] = 4LL;
              v51[8] = 4LL;
              v51[10] = 4LL;
              v51[12] = 4LL;
              TlgWrite(
                (TraceLoggingHProvider)&hProvider,
                &unk_1C01AF0D2,
                v33,
                v34,
                0xBu,
                (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
LABEL_15:
        if ( (dword_1C01E4FD4 & 8) != 0 )
        {
          v36 = *(_QWORD *)(*a4 + 40LL);
          if ( (int *)v36 == &Ipv4Global )
          {
            if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)a4 + 404) & 2) == 0 )
              return v19;
            v37 = **((_QWORD **)v19 + 2);
          }
          else
          {
            if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*((_BYTE *)a4 + 404) & 2) == 0 )
              return v19;
            v37 = *((_QWORD *)v19 + 2);
          }
          Template_qsqqbqqbqq(v37, (unsigned int)&IP_ADDRESS_ADDED, *a4, *((_DWORD *)a4 + 2), *(_QWORD *)(v36 + 8));
        }
        return v19;
      }
      IppAddressTrace(
        3u,
        (__int64)"Error allocating address cache-aware reference",
        (int *)a1,
        (__int64)a2,
        *((_DWORD *)a4 + 2));
      IppDereferenceLocalAddressIdentifier(*a4, *((_QWORD *)v19 + 2));
    }
    else
    {
      IppAddressTrace(3u, (__int64)"Error allocating address identifier", (int *)a1, (__int64)a2, *((_DWORD *)a4 + 2));
    }
    FsbFree(v19);
  }
  else
  {
    IppAddressTrace(3u, (__int64)"Error allocating address", (int *)a1, (__int64)a2, *((_DWORD *)a4 + 2));
  }
  return 0LL;
}
