/*
 * XREFs of IppCreateLocalAddress @ 0x1C0019BD8
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C000531C (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C006658C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C016E1A8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0174B84 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00056A8 (IppDereferenceLocalAddressIdentifier.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0018D88 (IppTraceDadStateChangeEvent.c)
 *     IppTraceAddressLifetimes @ 0x1C0018FB4 (IppTraceAddressLifetimes.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     CarAllocateCacheAwareReference @ 0x1C001A310 (CarAllocateCacheAwareReference.c)
 *     CarDisableCacheAwareReference @ 0x1C001A41C (CarDisableCacheAwareReference.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     IppGetEffectiveDadState @ 0x1C00B9B7C (IppGetEffectiveDadState.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0173698 (McTemplateK0qsqqbqqbqq.c)
 */

__int64 __fastcall IppCreateLocalAddress(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10,
        char a11)
{
  size_t v15; // r15
  __int64 v16; // rcx
  void *v17; // rax
  __int64 v18; // rdi
  int v19; // ecx
  __int64 v20; // rax
  int v21; // ecx
  _DWORD *v22; // rax
  int v23; // ebx
  _QWORD *v24; // rax
  _QWORD *i; // rcx
  char *v26; // r14
  char *v27; // rax
  size_t v28; // r8
  const void *v29; // rbx
  const void *v30; // rdx
  _QWORD *v31; // rdx
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  _QWORD *v34; // r8
  __int64 v35; // rcx
  __int64 CacheAwareReference; // rax
  __int64 v37; // r8
  char v39; // r9
  __int64 v40; // rdx
  unsigned __int64 v41; // rbx
  __int64 v42; // r10
  __int64 v43; // rdx
  __int64 v44; // rax
  int EffectiveDadState; // eax
  int v46; // ecx
  __int64 v47; // r8
  ULONGLONG v48; // r9
  bool v49; // zf
  __int64 v50; // r9
  KIRQL NewIrql; // [rsp+70h] [rbp-90h]
  _DWORD Size[3]; // [rsp+74h] [rbp-8Ch] BYREF
  _QWORD *v53; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v54; // [rsp+88h] [rbp-78h] BYREF
  int v55; // [rsp+90h] [rbp-70h] BYREF
  int v56; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v57; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-60h]
  __int64 v59; // [rsp+A8h] [rbp-58h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v61[32]; // [rsp+C0h] [rbp-40h] BYREF
  void *UserData; // [rsp+E0h] [rbp-20h] BYREF
  int v63; // [rsp+E8h] [rbp-18h]
  int v64; // [rsp+ECh] [rbp-14h]
  void *v65; // [rsp+F0h] [rbp-10h]
  int v66; // [rsp+F8h] [rbp-8h]
  int v67; // [rsp+FCh] [rbp-4h]
  __int64 v68; // [rsp+100h] [rbp+0h]
  __int64 v69; // [rsp+108h] [rbp+8h]
  _QWORD *v70; // [rsp+110h] [rbp+10h]
  __int64 v71; // [rsp+118h] [rbp+18h]
  _BYTE *v72; // [rsp+120h] [rbp+20h]
  _QWORD v73[13]; // [rsp+128h] [rbp+28h] BYREF

  *(_QWORD *)&Size[1] = a2;
  v59 = a9;
  switch ( a3 )
  {
    case 1:
      v15 = 200LL;
      break;
    case 2:
      goto LABEL_53;
    case 3:
      v15 = 224LL;
      break;
    case 4:
LABEL_53:
      v15 = 104LL;
      break;
    default:
      v15 = 0LL;
      break;
  }
  switch ( a3 )
  {
    case 1:
      v16 = *(_QWORD *)(a1 + 18032);
      break;
    case 3:
      v16 = *(_QWORD *)(a1 + 18080);
      break;
    case 4:
      v16 = *(_QWORD *)(a1 + 18048);
      break;
    default:
      v16 = *(_QWORD *)(a1 + 18064);
      break;
  }
  v17 = (void *)FsbAllocate(v16);
  v18 = (__int64)v17;
  if ( v17 )
  {
    memset(v17, 0, v15);
    v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a4 + 40LL) + 168LL))(a2);
    v20 = v19 & 0xF;
    v21 = v19 << 28;
    if ( (unsigned int)v20 <= 1 )
    {
      v22 = (_DWORD *)(a4 + 8);
    }
    else if ( (unsigned int)v20 >= 0xE )
    {
      v22 = *(_DWORD **)a4;
    }
    else
    {
      v22 = (_DWORD *)(a4 + 4 * (v20 + 192));
    }
    v23 = v21 | *v22 & 0xFFFFFFF;
    v53 = *(_QWORD **)a4;
    v57 = v53[5];
    Size[0] = *(unsigned __int16 *)(*(_QWORD *)(v57 + 16) + 6LL);
    SpinLock = v53 + 85;
    NewIrql = KeAcquireSpinLockRaiseToDpc(v53 + 85);
    v24 = v53 + 86;
    for ( i = (_QWORD *)v53[86]; ; i = (_QWORD *)*v54 )
    {
      v54 = i;
      if ( i == v24 )
        break;
      v26 = (char *)(i - 2);
      if ( !memcmp((const void *)*(i - 2), *(const void **)&Size[1], Size[0]) && *((_DWORD *)v26 + 2) == v23 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v26 + 8);
LABEL_33:
        v29 = *(const void **)&Size[1];
        goto LABEL_19;
      }
      v24 = v53 + 86;
    }
    v27 = (char *)FsbAllocate(*(_QWORD *)(v57 + 18016));
    v26 = v27;
    if ( !v27 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_4ae680a5a83031b75e147b31e69b3fcc_Traceguids);
      }
      goto LABEL_33;
    }
    memset(v27, 0, 0x28uLL);
    v28 = Size[0];
    *((_DWORD *)v26 + 2) = v23;
    v29 = *(const void **)&Size[1];
    v30 = *(const void **)&Size[1];
    *(_QWORD *)v26 = v26 + 40;
    *((_DWORD *)v26 + 8) = 1;
    memmove(v26 + 40, v30, v28);
    v31 = v53;
    v32 = v26 + 16;
    v33 = v53 + 86;
    v34 = (_QWORD *)v53[87];
    if ( (_QWORD *)*v34 != v53 + 86 )
      __fastfail(3u);
    *v32 = v33;
    *((_QWORD *)v26 + 3) = v34;
    *v34 = v32;
    v33[1] = v32;
    ++*((_DWORD *)v31 + 176);
LABEL_19:
    KeReleaseSpinLock(SpinLock, NewIrql);
    *(_QWORD *)(v18 + 16) = v26;
    if ( v26 )
    {
      CacheAwareReference = CarAllocateCacheAwareReference(v35, 1919119433LL);
      *(_QWORD *)(v18 + 32) = CacheAwareReference;
      if ( CacheAwareReference )
      {
        *(_QWORD *)(v18 + 8) = a4;
        _InterlockedIncrement((volatile signed __int32 *)(a4 + 144));
        memmove((void *)(v15 + v18), v29, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
        *(_BYTE *)(v18 + 60) = a5;
        *(_DWORD *)(v18 + 4) = 1;
        *(_DWORD *)v18 = 1634496585;
        *(_DWORD *)(v18 + 24) = a3;
        *(_QWORD *)(v18 + 80) = v18 + 72;
        *(_QWORD *)(v18 + 72) = v18 + 72;
        if ( a3 == 1 )
        {
          *(_BYTE *)(v18 + 138) = a11;
          if ( a11
            || *(_BYTE *)(v18 + 60) == 51
            || *(_DWORD *)(a1 + 24) == 41 && (unsigned int)(((int)(*(_DWORD *)(v18 + 60) << 28) >> 28) - 4) <= 1 )
          {
            *(_DWORD *)(v18 + 104) = 4;
            v39 = 2;
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(v18 + 8) + 400LL) & 1) != 0 )
          {
            *(_DWORD *)(v18 + 104) = 3;
            v39 = 6;
          }
          else
          {
            *(_DWORD *)(v18 + 104) = 1;
            v39 = 1;
          }
          IppTraceDadStateChangeEvent(v18, 0, *(_DWORD *)(v18 + 104), v39);
          v40 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v41 = v40 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v40) >> 1);
          *(_QWORD *)(v18 + 112) = 0LL;
          *(_QWORD *)(v18 + 120) = 0LL;
          *(_QWORD *)(v18 + 128) = 0LL;
          v41 >>= 8;
          RtlInitializeTimerWheelEntry(0LL, v18 + 112, 0LL, 0LL);
          *(_DWORD *)(v18 + 140) = a7;
          *(_DWORD *)(v18 + 144) = a6;
          *(_DWORD *)(v18 + 156) = a8;
          *(_DWORD *)(v18 + 152) = v41;
          *(_DWORD *)(v18 + 148) = v41;
          IppTraceAddressLifetimes(v41, v18, 0, 0, 0);
          if ( a5 == 69 )
          {
            CarAcquireCacheAwareReference(*(_QWORD *)(v59 + 32), 1LL);
            *(_QWORD *)(v18 + 160) = v42;
          }
        }
        else if ( a3 == 3 )
        {
          *(_QWORD *)(v18 + 112) = v18 + 104;
          *(_QWORD *)(v18 + 104) = v18 + 104;
          *(_QWORD *)(v18 + 136) = 0LL;
          *(_QWORD *)(v18 + 144) = 0LL;
          *(_QWORD *)(v18 + 152) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v18 + 136, 0LL, 0LL);
          *(_QWORD *)(v18 + 160) = 0LL;
          *(_QWORD *)(v18 + 168) = 0LL;
          *(_QWORD *)(v18 + 176) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v18 + 160, 0LL, 0LL);
          *(_QWORD *)(v18 + 184) = 0LL;
          *(_QWORD *)(v18 + 192) = 0LL;
          *(_QWORD *)(v18 + 200) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v18 + 184, 0LL, 0LL);
          *(_BYTE *)(v18 + 220) = 0;
        }
        if ( !a10 )
        {
          v37 = *(_QWORD *)(v18 + 32);
          if ( (_InterlockedExchangeAdd64(
                  (volatile signed __int64 *)(*(_QWORD *)v37
                                            + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                           * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
                  2uLL) & 1) != 0 )
            _InterlockedExchangeAdd64((volatile signed __int64 *)(v37 + 24), 2uLL);
          CarDisableCacheAwareReference(*(_QWORD *)(v18 + 32));
        }
        if ( a3 == 1 )
        {
          if ( *(_DWORD *)(v18 + 104) != 1
            || (*(_BYTE *)(v18 + 60) & 0xF0) != 0x10
            || (*(_DWORD *)(v18 + 60) & 0xF) != 1
            || (*(int **)(*(_QWORD *)a4 + 40LL) != &Ipv4Global
              ? (v49 = *(_DWORD *)(v18 + 156) == 128)
              : (v49 = *(_DWORD *)(v18 + 156) == 32),
                !v49) )
          {
            INETADDR_SETSOCKADDR(
              *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v18 + 8) + 40LL) + 28LL),
              (__int64)v61,
              **(__int128 ***)(v18 + 16),
              *(_DWORD *)(*(_QWORD *)(v18 + 16) + 8LL),
              0);
            if ( hProvider > 5u
              && (qword_1C01EFB60 & 0x200000000000LL) != 0
              && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
            {
              v44 = *(_QWORD *)(v18 + 8);
              Size[0] = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v44 + 40LL) + 28LL);
              EffectiveDadState = IppGetEffectiveDadState(v18, v43, v44 + 52);
              v46 = *(_DWORD *)(v18 + 60);
              v55 = EffectiveDadState;
              v56 = *(_DWORD *)(v18 + 156);
              LODWORD(v57) = (char)v46 >> 4;
              LODWORD(v54) = *(unsigned __int8 *)(v18 + 60);
              v70 = v73;
              v72 = v61;
              v73[1] = Size;
              v73[3] = &v55;
              v73[5] = &v56;
              v73[7] = &v57;
              v73[9] = &v53;
              v73[11] = &v54;
              LODWORD(v53) = v46 << 28 >> 28;
              v68 = v47;
              v69 = 16LL;
              v71 = 2LL;
              v73[0] = 28LL;
              v73[2] = 4LL;
              v73[4] = 4LL;
              v73[6] = 4LL;
              v73[8] = 4LL;
              v73[10] = 4LL;
              v73[12] = 4LL;
              *(_DWORD *)&EventDescriptor.Level = 5;
              UserData = off_1C01EFB58;
              *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1C01C2F85 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
              EventDescriptor.Keyword = v48;
              v63 = *(unsigned __int16 *)off_1C01EFB58;
              v65 = &unk_1C01C2F90;
              v64 = 2;
              v66 = 132;
              v67 = 1;
              EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
            }
          }
        }
        if ( (dword_1C01F6F34 & 8) == 0 )
          return v18;
        v50 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
        if ( (int *)v50 == &Ipv4Global )
        {
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
            || TcpipTraceFiltersExist && (*(_BYTE *)(a4 + 404) & 2) == 0 )
          {
            return v18;
          }
        }
        else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
               || TcpipTraceFiltersExist && (*(_BYTE *)(a4 + 404) & 2) == 0 )
        {
          return v18;
        }
        McTemplateK0qsqqbqqbqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&IP_ADDRESS_ADDED,
          *(_QWORD *)a4,
          *(_DWORD *)(a4 + 8),
          *(_QWORD *)(v50 + 8));
        return v18;
      }
      IppAddressTrace(
        3u,
        (__int64)"Error allocating address cache-aware reference",
        (int *)a1,
        (__int64)v29,
        *(_DWORD *)(a4 + 8));
      IppDereferenceLocalAddressIdentifier(*(_QWORD *)a4, *(_QWORD *)(v18 + 16));
    }
    else
    {
      IppAddressTrace(3u, (__int64)"Error allocating address identifier", (int *)a1, (__int64)v29, *(_DWORD *)(a4 + 8));
    }
    FsbFree(v18);
  }
  else
  {
    IppAddressTrace(3u, (__int64)"Error allocating address", (int *)a1, a2, *(_DWORD *)(a4 + 8));
  }
  return 0LL;
}
