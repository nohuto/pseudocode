/*
 * XREFs of IppRemoveLocalAddressUnderLock @ 0x1C006420C
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C0002228 (IppUnAddressInterfaceUnderLock.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00059FC (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteBroadcastAddressForRoute @ 0x1C0007024 (IppDeleteBroadcastAddressForRoute.c)
 *     IppStopLinkLocalAddressConfiguration @ 0x1C0013CB0 (IppStopLinkLocalAddressConfiguration.c)
 *     IppDadComplete @ 0x1C00163A4 (IppDadComplete.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C006C448 (IppHandleAddressLifetimeTimeout.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0167630 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppDadFailed @ 0x1C0174598 (IppDadFailed.c)
 * Callees:
 *     _TlgWrite @ 0x1C0007274 (_TlgWrite.c)
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C001229C (IppRestartLinkLocalAddressConfiguration.c)
 *     INETADDR_SETSOCKADDR @ 0x1C001457C (INETADDR_SETSOCKADDR.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0016350 (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C00164E0 (IppNotifyAddressChange.c)
 *     IppGetAddressSet @ 0x1C001C688 (IppGetAddressSet.c)
 *     IppRundownAddressPrimitive @ 0x1C006444C (IppRundownAddressPrimitive.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0064478 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00645A4 (IppDeleteAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qsqqbqqbqq @ 0x1C0173698 (McTemplateK0qsqqbqqbqq.c)
 */

__int64 __fastcall IppRemoveLocalAddressUnderLock(__int64 a1, char a2)
{
  __int64 v2; // rdi
  int v4; // esi
  __int64 v6; // r14
  __int64 AddressSet; // rax
  __int64 v8; // rdx
  int v9; // eax
  bool v10; // zf
  __int64 *v11; // rdx
  void (__fastcall *v12)(_QWORD, _QWORD); // rax
  const GUID *v13; // r8
  const GUID *v14; // r9
  __int64 v15; // rdx
  __int64 result; // rax
  int v17; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[40]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+C8h] [rbp-38h]
  _QWORD *v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  _BYTE *v24; // [rsp+E0h] [rbp-20h]
  _QWORD v25[3]; // [rsp+E8h] [rbp-18h] BYREF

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
  IppNotifyAddressChange(a1, 2, 1);
  IppScheduleActiveReferenceProcessing(v2, a1, 1, 12, 1);
LABEL_9:
  v12 = *(void (__fastcall **)(_QWORD, _QWORD))(v6 + 144);
  if ( v12 )
    v12(*(_QWORD *)(a1 + 8), **(_QWORD **)(a1 + 16));
  if ( v4 == 1 )
  {
    INETADDR_SETSOCKADDR(
      *(_WORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 28LL),
      (__int64)v18,
      **(__int128 ***)(a1 + 16),
      *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
      0);
    if ( hProvider > 5u )
    {
      v8 = 0x200000000000LL;
      if ( (qword_1C01EFB60 & 0x200000000000LL) != 0 && (qword_1C01EFB68 & 0x200000000000LL) == qword_1C01EFB68 )
      {
        v15 = *(_QWORD *)(a1 + 8);
        v17 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v15 + 40LL) + 28LL);
        v20 = v15 + 52;
        v22 = v25;
        v24 = v18;
        v25[1] = &v17;
        v21 = 16LL;
        v23 = 2LL;
        v25[0] = 28LL;
        v25[2] = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1C01C3015, v13, v14, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  if ( (dword_1C01F6F34 & 0x10) != 0 )
  {
    if ( *(int **)(*(_QWORD *)v2 + 40LL) == &Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
        || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 404) & 2) == 0 )
      {
        goto LABEL_17;
      }
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1
           || TcpipTraceFiltersExist && (*(_BYTE *)(v2 + 404) & 2) == 0 )
    {
      goto LABEL_17;
    }
    McTemplateK0qsqqbqqbqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&IP_ADDRESS_DELETED,
      *(_QWORD *)v2,
      *(_DWORD *)(v2 + 8),
      *(_QWORD *)(v6 + 8));
  }
LABEL_17:
  LOBYTE(v8) = a2;
  IppDeleteAutoConfiguredRoutesForAddress(a1, v8);
  IppRundownAddressPrimitive(a1);
  result = *(_QWORD *)v2;
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v2 + 20LL));
  return result;
}
