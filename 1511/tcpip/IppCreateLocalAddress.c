/*
 * XREFs of IppCreateLocalAddress @ 0x1C00883F8
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppFragmentPackets @ 0x1C003C9F0 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0087650 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CB3C (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA35C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C01510A0 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01596D4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     IppGetEffectiveDadState @ 0x1C0063038 (IppGetEffectiveDadState.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     _TlgKeywordOn @ 0x1C007C620 (_TlgKeywordOn.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     CarAllocateCacheAwareReference @ 0x1C00888CC (CarAllocateCacheAwareReference.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C00889D4 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     IppGetAddressEntrySize @ 0x1C0088B4C (IppGetAddressEntrySize.c)
 *     CarDisableCacheAwareReference @ 0x1C0088B78 (CarDisableCacheAwareReference.c)
 *     IppTraceAddressLifetimes @ 0x1C0088C48 (IppTraceAddressLifetimes.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00A8920 (IppDereferenceLocalAddressIdentifier.c)
 *     _TlgWrite @ 0x1C00B7A28 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_qsqqbqqbq @ 0x1C015892C (Template_qsqqbqqbq.c)
 */

__int64 __fastcall IppCreateLocalAddress(
        __int64 a1,
        const void *a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10)
{
  int v14; // r8d
  size_t AddressEntrySize; // r12
  __int64 v16; // rcx
  void *v17; // rax
  __int64 v18; // rdi
  unsigned int ScopeId; // eax
  __int64 LocalAddressIdentifier; // rax
  __int64 v21; // rcx
  __int64 CacheAwareReference; // rax
  __int64 v23; // r8
  int *v24; // r11
  __int64 v26; // rdx
  unsigned __int64 v27; // rbx
  ULONGLONG v28; // rdx
  const struct _TlgProvider_t *v29; // rcx
  int EffectiveDadState; // eax
  int v31; // ecx
  const GUID *v32; // r8
  const struct _TlgProvider_t *v33; // rcx
  LPCGUID v34; // r9
  int *v35; // rcx
  __int64 v36; // r8
  int v37; // [rsp+60h] [rbp-A0h] BYREF
  int v38; // [rsp+64h] [rbp-9Ch] BYREF
  int v39; // [rsp+68h] [rbp-98h] BYREF
  int v40; // [rsp+6Ch] [rbp-94h] BYREF
  int v41; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+74h] [rbp-8Ch] BYREF
  _BYTE v43[40]; // [rsp+78h] [rbp-88h] BYREF
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *p_Data2; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  _QWORD *v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+D8h] [rbp-28h]
  _BYTE *v49; // [rsp+E0h] [rbp-20h]
  _QWORD v50[13]; // [rsp+E8h] [rbp-18h] BYREF

  AddressEntrySize = (unsigned int)IppGetAddressEntrySize(a3);
  switch ( v14 )
  {
    case 1:
      v16 = *(_QWORD *)(a1 + 17992);
      break;
    case 3:
      v16 = *(_QWORD *)(a1 + 18040);
      break;
    case 4:
      v16 = *(_QWORD *)(a1 + 18008);
      break;
    default:
      v16 = *(_QWORD *)(a1 + 18024);
      break;
  }
  v17 = (void *)FsbAllocate(v16);
  v18 = (__int64)v17;
  if ( !v17 )
  {
    IppAddressTrace(3u, (__int64)"Error allocating address", (int *)a1, (__int64)a2, *(_DWORD *)(a4 + 8));
    return 0LL;
  }
  memset(v17, 0, AddressEntrySize);
  ScopeId = IppGetScopeId(a4, a2);
  LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(*(_QWORD *)a4, a2, ScopeId);
  *(_QWORD *)(v18 + 16) = LocalAddressIdentifier;
  if ( !LocalAddressIdentifier )
  {
    IppAddressTrace(3u, (__int64)"Error allocating address identifier", (int *)a1, (__int64)a2, *(_DWORD *)(a4 + 8));
LABEL_42:
    FsbFree(v18);
    return 0LL;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v21, 1919119433LL);
  *(_QWORD *)(v18 + 32) = CacheAwareReference;
  if ( !CacheAwareReference )
  {
    IppAddressTrace(
      3u,
      (__int64)"Error allocating address cache-aware reference",
      (int *)a1,
      (__int64)a2,
      *(_DWORD *)(a4 + 8));
    IppDereferenceLocalAddressIdentifier(*(_QWORD *)a4, *(_QWORD *)(v18 + 16));
    goto LABEL_42;
  }
  *(_QWORD *)(v18 + 8) = a4;
  _InterlockedIncrement((volatile signed __int32 *)(a4 + 144));
  memmove((void *)(AddressEntrySize + v18), a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  *(_BYTE *)(v18 + 60) = a5;
  *(_DWORD *)v18 = 1634496585;
  v24 = &Ipv4Global;
  *(_DWORD *)(v18 + 4) = 1;
  *(_DWORD *)(v18 + 24) = a3;
  *(_QWORD *)(v18 + 80) = v18 + 72;
  *(_QWORD *)(v18 + 72) = v18 + 72;
  if ( a3 == 1 )
  {
    if ( *(_BYTE *)(v18 + 60) == 51
      || *(_DWORD *)(a1 + 24) == 41 && (unsigned int)(((int)(*(_DWORD *)(v18 + 60) << 28) >> 28) - 4) <= 1 )
    {
      *(_DWORD *)(v18 + 104) = 4;
      if ( (dword_1C01BECB4 & 2) != 0 )
      {
        if ( *(int **)(*(_QWORD *)a4 + 120LL) == &Ipv4Global )
        {
          if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0) )
            Template_qsqqbqqbq(
              **(_QWORD **)(v18 + 16),
              &IP_ADDRESS_STATE_PREFERRED,
              v23,
              *(unsigned int *)(a4 + 8),
              *(_QWORD *)(a1 + 8),
              0,
              0,
              0LL,
              0,
              ***(_DWORD ***)(v18 + 16),
              0LL,
              4);
        }
        else if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0) )
        {
          Template_qsqqbqqbq(
            *(_QWORD *)(v18 + 16),
            &IP_ADDRESS_STATE_PREFERRED,
            0LL,
            *(unsigned int *)(a4 + 8),
            *(_QWORD *)(a1 + 8),
            0,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
            0,
            **(_QWORD **)(v18 + 16),
            6);
        }
      }
    }
    else
    {
      *(_DWORD *)(v18 + 104) = (2 * (*(_BYTE *)(*(_QWORD *)(v18 + 8) + 392LL) & 1)) | 1;
    }
    v26 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v27 = v26 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v26) >> 1);
    *(_QWORD *)(v18 + 112) = 0LL;
    *(_QWORD *)(v18 + 120) = 0LL;
    *(_QWORD *)(v18 + 128) = 0LL;
    v27 >>= 8;
    RtlInitializeTimerWheelEntry(0LL, v18 + 112, 0LL, 0LL);
    *(_DWORD *)(v18 + 140) = a7;
    *(_DWORD *)(v18 + 144) = a6;
    *(_DWORD *)(v18 + 156) = a8;
    *(_DWORD *)(v18 + 152) = v27;
    *(_DWORD *)(v18 + 148) = v27;
    IppTraceAddressLifetimes(v27, v18, 0, 0, 0);
    if ( a5 == 69 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
      *(_QWORD *)(v18 + 160) = a9;
    }
  }
  else
  {
    if ( a3 != 3 )
      goto LABEL_11;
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
  v24 = &Ipv4Global;
LABEL_11:
  if ( !a10 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v18 + 32), 1);
    CarDisableCacheAwareReference(*(_QWORD *)(v18 + 32));
  }
  if ( a3 != 1 )
    goto LABEL_14;
  if ( *(_DWORD *)(v18 + 104) != 1 || (*(_BYTE *)(v18 + 60) & 0xF0) != 0x10 || (*(_DWORD *)(v18 + 60) & 0xF) != 1 )
    goto LABEL_28;
  v35 = *(int **)(*(_QWORD *)a4 + 120LL);
  if ( v35 == v24 )
  {
    if ( *(_DWORD *)(v18 + 156) == 32 )
      goto LABEL_14;
    if ( v35 == v24 )
    {
LABEL_28:
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v18 + 8) + 120LL) + 28LL),
        (__int64)v43,
        **(__int128 ***)(v18 + 16),
        *(_DWORD *)(*(_QWORD *)(v18 + 16) + 8LL),
        0);
      if ( (unsigned int)dword_1C01B7B00 > 5 && TlgKeywordOn(v29, v28) )
      {
        v41 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(v18 + 8) + 120LL) + 28LL);
        EffectiveDadState = IppGetEffectiveDadState(v18);
        v31 = *(_DWORD *)(v18 + 60);
        v39 = EffectiveDadState;
        v42 = *(_DWORD *)(v18 + 156);
        v37 = (char)v31 >> 4;
        v40 = *(unsigned __int8 *)(v18 + 60);
        p_Data2 = &v32[3].Data2;
        v47 = v50;
        v49 = v43;
        v50[1] = &v41;
        v50[3] = &v39;
        v50[5] = &v42;
        v50[7] = &v37;
        v50[9] = &v38;
        v33 = (const struct _TlgProvider_t *)(unsigned int)(v31 << 28 >> 28);
        v50[11] = &v40;
        v38 = (int)v33;
        v46 = 16LL;
        v48 = 2LL;
        v50[0] = 28LL;
        v50[2] = 4LL;
        v50[4] = 4LL;
        v50[6] = 4LL;
        v50[8] = 4LL;
        v50[10] = 4LL;
        v50[12] = 4LL;
        TlgWrite(v33, &unk_1C019100F, v32, v34, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_14;
    }
  }
  if ( *(_DWORD *)(v18 + 156) != 128 )
    goto LABEL_28;
LABEL_14:
  if ( (dword_1C01BECB4 & 8) != 0 )
  {
    v36 = *(_QWORD *)(*(_QWORD *)a4 + 120LL);
    if ( (int *)v36 == &Ipv4Global )
    {
      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0) )
        Template_qsqqbqqbq(
          **(_QWORD **)(v18 + 16),
          &IP_ADDRESS_ADDED,
          v36,
          *(unsigned int *)(a4 + 8),
          *(_QWORD *)(v36 + 8),
          0,
          0,
          0LL,
          0,
          ***(_DWORD ***)(v18 + 16),
          0LL,
          4);
    }
    else if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 396) & 2) != 0) )
    {
      Template_qsqqbqqbq(
        *(_QWORD *)(v18 + 16),
        &IP_ADDRESS_ADDED,
        v36,
        *(unsigned int *)(a4 + 8),
        *(_QWORD *)(v36 + 8),
        0,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
        0,
        **(_QWORD **)(v18 + 16),
        6);
    }
  }
  return v18;
}
