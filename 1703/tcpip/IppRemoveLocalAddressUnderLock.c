/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C0092E30
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     IppDadComplete @ 0x1C0090298 (IppDadComplete.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009171C (IppCommitSetAllLocalAddressParameters.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C0092540 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0094644 (IppDeleteBroadcastAddressForRoute.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B70B4 (IppUnAddressInterfaceUnderLock.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C015CFEC (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     _TlgKeywordOn @ 0x1C008707C (_TlgKeywordOn.c)
 *     IppGetAddressSet @ 0x1C0089A20 (IppGetAddressSet.c)
 *     IppNotifyAddressChange @ 0x1C008B9D8 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C008F9F8 (IppScheduleActiveReferenceProcessing.c)
 *     IppRundownAddressPrimitive @ 0x1C0093080 (IppRundownAddressPrimitive.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00930A4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00931D0 (IppDeleteAdaptiveTableEntry.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C0093840 (IppRestartLinkLocalAddressConfiguration.c)
 *     TtStopTimer @ 0x1C0093A58 (TtStopTimer.c)
 *     _TlgWrite @ 0x1C00B6ACC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_qsqqbqqbqq @ 0x1C0168734 (Template_qsqqbqqbqq.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rdi
  int v4; // r14d
  __int64 v6; // rsi
  __int64 AddressSet; // rax
  __int64 v8; // rdx
  int v9; // eax
  bool v10; // zf
  _QWORD *v11; // rdx
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  const GUID *v13; // r8
  const GUID *v14; // r9
  __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // rcx
  int v18; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[40]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v21; // [rsp+C0h] [rbp-40h]
  __int64 v22; // [rsp+C8h] [rbp-38h]
  _QWORD *v23; // [rsp+D0h] [rbp-30h]
  __int64 v24; // [rsp+D8h] [rbp-28h]
  _BYTE *v25; // [rsp+E0h] [rbp-20h]
  _QWORD v26[5]; // [rsp+E8h] [rbp-18h] BYREF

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
  v11 = (_QWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 104) = 0;
  if ( (_QWORD *)*v11 != v11 )
  {
    TtStopTimer(*(_QWORD *)(v2 + 704), v11);
    *(_WORD *)(a1 + 136) = 0;
  }
  *(_QWORD *)(a1 + 140) = 0LL;
  IppNotifyAddressChange(a1, 2, 1u);
  IppScheduleActiveReferenceProcessing(v2, a1, 1, 12, 1);
LABEL_9:
  v12 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 144);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL),
      (__int64)v19,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( hProvider > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200000000000uLL) )
      {
        v15 = *(_QWORD *)(a1 + 8);
        v18 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 28LL);
        v21 = v15 + 52;
        v23 = v26;
        v25 = v19;
        v26[1] = &v18;
        v22 = 16LL;
        v24 = 2LL;
        v26[0] = 28LL;
        v26[2] = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01AF162, v13, v14, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  if ( (dword_1C01E4FD4 & 0x10) != 0 )
  {
    if ( *(int **)(*(_QWORD *)v2 + 40LL) == &Ipv4Global )
    {
      if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 404) & 2) == 0 )
        goto LABEL_16;
      v17 = **(_QWORD **)(a1 + 16);
    }
    else
    {
      if ( dword_1C01DE0A4 != 1 || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 404) & 2) == 0 )
        goto LABEL_16;
      v17 = *(_QWORD *)(a1 + 16);
    }
    Template_qsqqbqqbqq(v17, (unsigned int)&IP_ADDRESS_DELETED, *(_QWORD *)v2, *(_DWORD *)(v2 + 8), *(_QWORD *)(v6 + 8));
  }
LABEL_16:
  LOBYTE(v8) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v8);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
