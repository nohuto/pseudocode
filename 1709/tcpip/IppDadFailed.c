/*
 * XREFs of IppDadFailed @ 0x1C0174598
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppUnAddressInterfaceUnderLock @ 0x1C0002228 (IppUnAddressInterfaceUnderLock.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0004408 (IppCreateLocalTemporaryAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     TtStopTimer @ 0x1C000FE20 (TtStopTimer.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C00106EC (IppNotifyLinkLocalAddressChange.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C001229C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppResetAllMulticastGroups @ 0x1C0014454 (IppResetAllMulticastGroups.c)
 *     IppRandomizeIdentifier @ 0x1C0015A84 (IppRandomizeIdentifier.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0016350 (IppScheduleActiveReferenceProcessing.c)
 *     IppNotifyAddressChange @ 0x1C00164E0 (IppNotifyAddressChange.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0018D88 (IppTraceDadStateChangeEvent.c)
 *     IppAddressTrace @ 0x1C0019B08 (IppAddressTrace.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C0064478 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

int *__fastcall IppDadFailed(__int64 a1, char a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rsi
  int *result; // rax
  __int64 *v7; // rdx
  int v8; // ecx
  __int64 v9; // r9
  __int64 v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *(_QWORD *)(*v2 + 40);
  result = IppScheduleActiveReferenceProcessing((__int64)v2, a1, 1, 12, 1);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    ++*((_DWORD *)v2 + 124);
    if ( *(int *)(a1 + 104) >= 3 )
    {
      --*((_DWORD *)v2 + 148);
      if ( *(_BYTE *)(a1 + 60) != 36 && !*((_DWORD *)v2 + 148) )
        IppRestartLinkLocalAddressConfiguration((__int64)v2);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*v2 + 20));
    }
    IppTraceDadStateChangeEvent(a1, *(_DWORD *)(a1 + 104), 2, a2);
    v7 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v7 != v7 )
      TtStopTimer(v2[88], v7);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( *((_DWORD *)v2 + 124) < 0xAu && *(_BYTE *)(v5 + 17624) && IppRandomizeIdentifier((__int64)v2) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(__int64 *))(v5 + 112))(v2);
        result = &Ipv4Global;
        if ( (int *)v5 == &Ipv4Global )
          return IppNotifyLinkLocalAddressChange((__int64)v2);
      }
      else
      {
        result = &Ipv4Global;
        if ( (int *)v5 != &Ipv4Global )
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 8) + 400LL) |= 1u;
          IppResetAllMulticastGroups(*(_QWORD **)(a1 + 8));
          return IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
        }
      }
    }
    else
    {
      v8 = *(_DWORD *)(a1 + 60);
      if ( (v8 & 0xF0) == 0x40 )
      {
        if ( (v8 & 0xF) == 5 )
        {
          v9 = *(_QWORD *)(a1 + 160);
          if ( *((_DWORD *)v2 + 124) >= *(_DWORD *)(v5 + 17688) )
          {
            IppAddressTrace(
              3u,
              (__int64)"DAD failures creating anonymous address",
              (int *)v5,
              **(_QWORD **)(v9 + 16),
              *((_DWORD *)v2 + 2));
          }
          else
          {
            *((_DWORD *)v2 + 143) = 0;
            if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v2, v9, v9, (__int64)&v10) >= 0 )
              IppDereferenceLocalAddress(v10);
          }
        }
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
      }
      else
      {
        return (int *)IppNotifyAddressChange(a1, 0, 3);
      }
    }
  }
  return result;
}
