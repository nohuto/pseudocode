/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C00B043C
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C002670C (IppHandleAddressLifetimeTimeout.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C009324C (IppStopLinkLocalAddressConfiguration.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C009B3E4 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A1780 (IppCommitSetAllLocalAddressParameters.c)
 *     IppDadComplete @ 0x1C00AAB28 (IppDadComplete.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C00B16B8 (IppDeleteBroadcastAddressForRoute.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B2860 (IppUnAddressInterfaceUnderLock.c)
 *     IppDadFailed @ 0x1C0164438 (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0087E74 (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C009F36C (_TlgKeywordOn.c)
 *     IppGetAddressSet @ 0x1C00A6D50 (IppGetAddressSet.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00AB36C (IppScheduleActiveReferenceProcessing.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00AEDE4 (IppRestartLinkLocalAddressConfiguration.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 *     IppRundownAddressPrimitive @ 0x1C00B066C (IppRundownAddressPrimitive.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B0694 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B07B8 (IppDeleteAdaptiveTableEntry.c)
 *     _TlgWrite @ 0x1C00C0E40 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_qsqqbqqbq @ 0x1C0163768 (Template_qsqqbqqbq.c)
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
  __int64 v12; // r8
  void (__fastcall *v13)(_QWORD, _QWORD); // rax
  const struct _TlgProvider_t *v14; // rcx
  const GUID *v15; // r9
  __int64 v16; // rdx
  __int64 result; // rax
  __int64 v18; // rdx
  unsigned __int16 *v19; // rcx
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
  v6 = *(_QWORD *)(*(_QWORD *)v2 + 40LL);
  AddressSet = IppGetAddressSet(v2, v4);
  IppDeleteAdaptiveTableEntry(AddressSet);
  *(_WORD *)(a1 + 56) |= 0x20u;
  if ( v4 != 1 )
    goto LABEL_9;
  v9 = *(_DWORD *)(a1 + 104);
  if ( v9 >= 3 )
  {
    v10 = (*(_DWORD *)(v2 + 592))-- == 1;
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 60) == 36 && v9 == 1 )
  {
    v10 = *(_DWORD *)(v2 + 592) == 0;
LABEL_4:
    if ( v10 )
      IppRestartLinkLocalAddressConfiguration(v2);
  }
  v11 = (__int64 *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (__int64 *)*v11 != v11 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 704), v11);
    *(_WORD *)(a1 + 136) = 0;
  }
  *(_QWORD *)(a1 + 140) = 0LL;
  IppNotifyAddressChange(a1, 2, (int)v8);
  LOBYTE(v12) = 1;
  IppScheduleActiveReferenceProcessing(v2, a1, v12, 12LL);
LABEL_9:
  v13 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 144);
  if ( v13 )
    v13(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL),
      (__int64)v21,
      **(int ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( (unsigned int)dword_1C01C8AC0 > 5 )
    {
      if ( TlgKeywordOn(v14, 0x200000000000uLL) )
      {
        v18 = *(_QWORD *)(a1 + 8);
        v19 = *(unsigned __int16 **)(*(_QWORD *)v18 + 40LL);
        v20 = v19[14];
        v23 = v18 + 52;
        v25 = v28;
        v27 = v21;
        v28[1] = &v20;
        v24 = 16LL;
        v26 = 2LL;
        v28[0] = 28LL;
        v28[2] = 4LL;
        TlgWrite((TraceLoggingHProvider)v19, &unk_1C01A3178, v8, v15, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  if ( (dword_1C01CFF34 & 0x10) != 0 )
  {
    if ( *(int **)(*(_QWORD *)v2 + 40LL) == &Ipv4Global )
    {
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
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
    else if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*(_BYTE *)(v2 + 404) & 2) != 0) )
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
  LOBYTE(v16) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v16);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
