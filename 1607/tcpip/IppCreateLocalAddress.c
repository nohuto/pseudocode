/*
 * XREFs of IppCreateLocalAddress @ 0x1C00A8CC4
 * Callers:
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0094C18 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A1BE8 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C015B064 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01649A8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppGetAddressEntrySize @ 0x1C002817C (IppGetAddressEntrySize.c)
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     IppGetEffectiveDadState @ 0x1C00A6AA8 (IppGetEffectiveDadState.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     CarAllocateCacheAwareReference @ 0x1C00A91B0 (CarAllocateCacheAwareReference.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C00A92B8 (IppFindOrCreateLocalAddressIdentifier.c)
 *     CarDisableCacheAwareReference @ 0x1C00A93DC (CarDisableCacheAwareReference.c)
 *     IppTraceAddressLifetimes @ 0x1C00A94E4 (IppTraceAddressLifetimes.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00B2BE4 (IppDereferenceLocalAddressIdentifier.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_qsqqbqqbq @ 0x1C0163768 (Template_qsqqbqqbq.c)
 */

__int64 __fastcall IppCreateLocalAddress(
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
  __int64 v17; // rdx
  __int64 v18; // rcx
  void *v19; // rax
  __int64 v20; // rdi
  unsigned int ScopeId; // eax
  __int64 LocalAddressIdentifier; // rax
  __int64 v23; // rcx
  __int64 CacheAwareReference; // rax
  int *v25; // r11
  __int64 v27; // rdx
  unsigned __int64 v28; // rbx
  int *v29; // rcx
  const struct _TlgProvider_t *v30; // rcx
  int EffectiveDadState; // eax
  int v32; // ecx
  const GUID *v33; // r8
  const struct _TlgProvider_t *v34; // rcx
  LPCGUID v35; // r9
  __int64 v36; // r8
  __int64 v37; // [rsp+40h] [rbp-C0h]
  int v38; // [rsp+60h] [rbp-A0h] BYREF
  int v39; // [rsp+64h] [rbp-9Ch] BYREF
  int v40; // [rsp+68h] [rbp-98h] BYREF
  int v41; // [rsp+6Ch] [rbp-94h] BYREF
  int v42; // [rsp+70h] [rbp-90h] BYREF
  int v43; // [rsp+74h] [rbp-8Ch] BYREF
  _BYTE v44[40]; // [rsp+78h] [rbp-88h] BYREF
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 *p_Data2; // [rsp+C0h] [rbp-40h]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  _QWORD *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  _BYTE *v50; // [rsp+E0h] [rbp-20h]
  _QWORD v51[13]; // [rsp+E8h] [rbp-18h] BYREF

  AddressEntrySize = (unsigned int)IppGetAddressEntrySize(a3);
  v17 = (unsigned int)(v15 - 1);
  if ( v15 == 1 )
  {
    v18 = *(_QWORD *)(a1 + 18016);
  }
  else
  {
    v17 = (unsigned int)(v15 - 3);
    if ( v15 == 3 )
    {
      v18 = *(_QWORD *)(a1 + 18064);
    }
    else if ( v15 == 4 )
    {
      v18 = *(_QWORD *)(a1 + 18032);
    }
    else
    {
      v18 = *(_QWORD *)(a1 + 18048);
    }
  }
  v19 = (void *)FsbAllocate(v18, v17);
  v20 = (__int64)v19;
  if ( !v19 )
  {
    IppAddressTrace(3u, (__int64)"Error allocating address", (int *)a1, (__int64)a2, *((_DWORD *)a4 + 2));
    return 0LL;
  }
  memset(v19, 0, AddressEntrySize);
  ScopeId = IppGetScopeId(a4, (__int64)a2);
  LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(*a4, a2, ScopeId);
  *(_QWORD *)(v20 + 16) = LocalAddressIdentifier;
  if ( !LocalAddressIdentifier )
  {
    IppAddressTrace(3u, (__int64)"Error allocating address identifier", (int *)a1, (__int64)a2, *((_DWORD *)a4 + 2));
LABEL_43:
    FsbFree(v20);
    return 0LL;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v23, 1919119433LL);
  *(_QWORD *)(v20 + 32) = CacheAwareReference;
  if ( !CacheAwareReference )
  {
    IppAddressTrace(
      3u,
      (__int64)"Error allocating address cache-aware reference",
      (int *)a1,
      (__int64)a2,
      *((_DWORD *)a4 + 2));
    IppDereferenceLocalAddressIdentifier(*a4, *(_QWORD *)(v20 + 16));
    goto LABEL_43;
  }
  *(_QWORD *)(v20 + 8) = a4;
  _InterlockedIncrement((volatile signed __int32 *)a4 + 36);
  memmove((void *)(AddressEntrySize + v20), a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  *(_BYTE *)(v20 + 60) = a5;
  *(_DWORD *)v20 = 1634496585;
  v25 = &Ipv4Global;
  *(_DWORD *)(v20 + 4) = 1;
  *(_DWORD *)(v20 + 24) = a3;
  *(_QWORD *)(v20 + 80) = v20 + 72;
  *(_QWORD *)(v20 + 72) = v20 + 72;
  if ( a3 == 1 )
  {
    *(_BYTE *)(v20 + 138) = a11;
    if ( a11
      || *(_BYTE *)(v20 + 60) == 51
      || *(_DWORD *)(a1 + 24) == 41 && (unsigned int)(((int)(*(_DWORD *)(v20 + 60) << 28) >> 28) - 4) <= 1 )
    {
      *(_DWORD *)(v20 + 104) = 4;
      if ( (dword_1C01CFF34 & 2) != 0 )
      {
        if ( *(int **)(*a4 + 40LL) == &Ipv4Global )
        {
          if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 404) & 2) != 0) )
            Template_qsqqbqqbq(
              **(_QWORD **)(v20 + 16),
              &IP_ADDRESS_STATE_PREFERRED,
              0LL,
              *((unsigned int *)a4 + 2),
              *(_QWORD *)(a1 + 8),
              0,
              0,
              0LL,
              0,
              ***(_DWORD ***)(v20 + 16),
              0LL,
              4);
        }
        else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 404) & 2) != 0) )
        {
          Template_qsqqbqqbq(
            *(_QWORD *)(v20 + 16),
            &IP_ADDRESS_STATE_PREFERRED,
            0LL,
            *((unsigned int *)a4 + 2),
            *(_QWORD *)(a1 + 8),
            0,
            0,
            0LL,
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
            0,
            **(_QWORD **)(v20 + 16),
            6);
        }
      }
    }
    else
    {
      *(_DWORD *)(v20 + 104) = (2 * (*(_BYTE *)(*(_QWORD *)(v20 + 8) + 400LL) & 1)) | 1;
    }
    v27 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v28 = v27 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v27) >> 1);
    *(_QWORD *)(v20 + 112) = 0LL;
    *(_QWORD *)(v20 + 120) = 0LL;
    *(_QWORD *)(v20 + 128) = 0LL;
    v28 >>= 8;
    RtlInitializeTimerWheelEntry(0LL, v20 + 112, 0LL, 0LL);
    *(_DWORD *)(v20 + 140) = a7;
    *(_DWORD *)(v20 + 144) = a6;
    *(_DWORD *)(v20 + 156) = a8;
    *(_DWORD *)(v20 + 152) = v28;
    *(_DWORD *)(v20 + 148) = v28;
    IppTraceAddressLifetimes(v28, v20, 0, 0, 0);
    if ( a5 == 69 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
      *(_QWORD *)(v20 + 160) = a9;
    }
  }
  else
  {
    if ( a3 != 3 )
      goto LABEL_11;
    *(_QWORD *)(v20 + 112) = v20 + 104;
    *(_QWORD *)(v20 + 104) = v20 + 104;
    *(_QWORD *)(v20 + 136) = 0LL;
    *(_QWORD *)(v20 + 144) = 0LL;
    *(_QWORD *)(v20 + 152) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v20 + 136, 0LL, 0LL);
    *(_QWORD *)(v20 + 160) = 0LL;
    *(_QWORD *)(v20 + 168) = 0LL;
    *(_QWORD *)(v20 + 176) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v20 + 160, 0LL, 0LL);
    *(_QWORD *)(v20 + 184) = 0LL;
    *(_QWORD *)(v20 + 192) = 0LL;
    *(_QWORD *)(v20 + 200) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v20 + 184, 0LL, 0LL);
    *(_BYTE *)(v20 + 220) = 0;
  }
  v25 = &Ipv4Global;
LABEL_11:
  if ( !a10 )
  {
    CarAcquireCacheAwareReference(*(_QWORD *)(v20 + 32), 1);
    CarDisableCacheAwareReference(*(_QWORD *)(v20 + 32));
  }
  if ( a3 != 1 )
    goto LABEL_14;
  if ( *(_DWORD *)(v20 + 104) != 1 || (*(_BYTE *)(v20 + 60) & 0xF0) != 0x10 || (*(_DWORD *)(v20 + 60) & 0xF) != 1 )
    goto LABEL_33;
  v29 = *(int **)(*a4 + 40LL);
  if ( v29 == v25 )
  {
    if ( *(_DWORD *)(v20 + 156) == 32 )
      goto LABEL_14;
    if ( v29 == v25 )
    {
LABEL_33:
      INETADDR_SETSOCKADDR(
        *(_WORD *)(*(_QWORD *)(**(_QWORD **)(v20 + 8) + 40LL) + 28LL),
        (__int64)v44,
        **(int ***)(v20 + 16),
        *(_DWORD *)(*(_QWORD *)(v20 + 16) + 8LL),
        0);
      if ( (unsigned int)dword_1C01C8AC0 > 5 && TlgKeywordOn(v30, 0x200000000000uLL) )
      {
        v38 = *(unsigned __int16 *)(*(_QWORD *)(**(_QWORD **)(v20 + 8) + 40LL) + 28LL);
        EffectiveDadState = IppGetEffectiveDadState(v20);
        v32 = *(_DWORD *)(v20 + 60);
        v39 = EffectiveDadState;
        v40 = *(_DWORD *)(v20 + 156);
        v41 = (char)v32 >> 4;
        v43 = *(unsigned __int8 *)(v20 + 60);
        p_Data2 = &v33[3].Data2;
        v48 = v51;
        v50 = v44;
        v51[1] = &v38;
        v51[3] = &v39;
        v51[5] = &v40;
        v51[7] = &v41;
        v51[9] = &v42;
        v34 = (const struct _TlgProvider_t *)(unsigned int)(v32 << 28 >> 28);
        v51[11] = &v43;
        v42 = (int)v34;
        v47 = 16LL;
        v49 = 2LL;
        v51[0] = 28LL;
        v51[2] = 4LL;
        v51[4] = 4LL;
        v51[6] = 4LL;
        v51[8] = 4LL;
        v51[10] = 4LL;
        v51[12] = 4LL;
        TlgWrite(v34, &unk_1C01A302A, v33, v35, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      goto LABEL_14;
    }
  }
  if ( *(_DWORD *)(v20 + 156) != 128 )
    goto LABEL_33;
LABEL_14:
  if ( (dword_1C01CFF34 & 8) != 0 )
  {
    v36 = *(_QWORD *)(*a4 + 40LL);
    if ( (int *)v36 == &Ipv4Global )
    {
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 404) & 2) != 0) )
      {
        LODWORD(v37) = 0;
        Template_qsqqbqqbq(
          **(_QWORD **)(v20 + 16),
          &IP_ADDRESS_ADDED,
          v36,
          *((unsigned int *)a4 + 2),
          *(_QWORD *)(v36 + 8),
          0,
          0,
          0LL,
          v37,
          ***(_DWORD ***)(v20 + 16),
          0LL,
          4);
      }
    }
    else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 404) & 2) != 0) )
    {
      LODWORD(v37) = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
      Template_qsqqbqqbq(
        *(_QWORD *)(v20 + 16),
        &IP_ADDRESS_ADDED,
        v36,
        *((unsigned int *)a4 + 2),
        *(_QWORD *)(v36 + 8),
        0,
        0,
        0LL,
        v37,
        0,
        **(_QWORD **)(v20 + 16),
        6);
    }
  }
  return v20;
}
