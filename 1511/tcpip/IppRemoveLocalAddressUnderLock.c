/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C008F068
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppDadComplete @ 0x1C0086BEC (IppDadComplete.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0086DBC (IppHandleAddressLifetimeTimeout.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C838 (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C008E444 (IppDeleteBroadcastAddressForRoute.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C008EF4C (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00A1BBC (IppUnAddressInterfaceUnderLock.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C00A56E8 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadFailed @ 0x1C0159154 (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 *     IppGetAddressSet @ 0x1C0060B40 (IppGetAddressSet.c)
 *     _TlgKeywordOn @ 0x1C007C620 (_TlgKeywordOn.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0089D94 (IppScheduleActiveReferenceProcessing.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     IppRundownAddressPrimitive @ 0x1C008F280 (IppRundownAddressPrimitive.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008F2A8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C008F3CC (IppDeleteAdaptiveTableEntry.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008F40C (IppRestartLinkLocalAddressConfiguration.c)
 *     _TlgWrite @ 0x1C00B7A28 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_qsqqbqqbq @ 0x1C015892C (Template_qsqqbqqbq.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rdi
  int v4; // r14d
  __int64 v6; // rsi
  __int64 AddressSet; // rax
  const GUID *v8; // r8
  int v9; // eax
  bool v10; // zf
  __int64 *v11; // rdx
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  ULONGLONG v13; // rdx
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r9
  __int64 v16; // rdx
  unsigned __int16 *v17; // rcx
  __int64 v18; // rdx
  __int64 result; // rax
  int v20; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v21[40]; // [rsp+68h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+90h] [rbp-39h] BYREF
  __int64 v23; // [rsp+B0h] [rbp-19h]
  __int64 v24; // [rsp+B8h] [rbp-11h]
  _QWORD *v25; // [rsp+C0h] [rbp-9h]
  __int64 v26; // [rsp+C8h] [rbp-1h]
  _BYTE *v27; // [rsp+D0h] [rbp+7h]
  _QWORD v28[3]; // [rsp+D8h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 24);
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 120LL);
  AddressSet = IppGetAddressSet(v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet);
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_9;
  v9 = *(_DWORD *)(a1 + 104);
  if ( v9 >= 3 )
  {
    v10 = (*(_DWORD *)(v2 + 584))-- == 1;
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v9 == 1 )
  {
    v10 = *(_DWORD *)(v2 + 584) == 0;
LABEL_4:
    if ( v10 )
      IppRestartLinkLocalAddressConfiguration(v2);
  }
  v11 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v11 != v11 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 696), v11);
    *(_WORD *)(a1 + 136) = 0;
  }
  *(_QWORD *)(a1 + 140) = 0LL;
  IppNotifyAddressChange(a1, 2, (int)v8);
  IppScheduleActiveReferenceProcessing(v2, a1, 1, 12);
LABEL_9:
  v12 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 144);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 120LL) + 28LL),
      (__int64)v21,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( (unsigned int)dword_1C01B7B00 > 5 )
    {
      if ( TlgKeywordOn(v14, v13) )
      {
        v16 = *(_QWORD *)(a1 + 8);
        v17 = *(unsigned __int16 **)(*(_QWORD *)v16 + 120LL);
        v20 = v17[14];
        v23 = v16 + 52;
        v25 = v28;
        v27 = v21;
        v28[1] = &v20;
        v24 = 16LL;
        v26 = 2LL;
        v28[0] = 28LL;
        v28[2] = 4LL;
        TlgWrite((TraceLoggingHProvider)v17, &unk_1C019115D, v8, v15, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  if ( (dword_1C01BECB4 & 0x10) != 0 )
  {
    if ( *(int **)(*(_QWORD *)v2 + 120LL) == &Ipv4Global )
    {
      if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) )
        Template_qsqqbqqbq(
          **(_QWORD **)(a1 + 16),
          &IP_ADDRESS_DELETED,
          v8,
          *(unsigned int *)(v2 + 8),
          *(_QWORD *)(v6 + 8),
          0,
          0,
          0LL,
          0,
          ***(_DWORD ***)(a1 + 16),
          0LL,
          4);
    }
    else if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 396) & 2) != 0) )
    {
      Template_qsqqbqqbq(
        *(_QWORD *)(a1 + 16),
        &IP_ADDRESS_DELETED,
        v8,
        *(unsigned int *)(v2 + 8),
        *(_QWORD *)(v6 + 8),
        0,
        0,
        0LL,
        *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL),
        0,
        **(_QWORD **)(a1 + 16),
        6);
    }
  }
  IppAddressTrace(3u, (__int64)"Removed address", (int *)v6, **(_QWORD **)(a1 + 16), *(_DWORD *)(v2 + 8));
  LOBYTE(v18) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v18);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 4LL));
  return result;
}
