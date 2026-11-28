/*
 * XREFs of IppDadFailed @ 0x1C0164438
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C00932F4 (IppNotifyLinkLocalAddressChange.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0094694 (IppCreateLocalTemporaryAddress.c)
 *     IppRandomizeIdentifier @ 0x1C00A1AC8 (IppRandomizeIdentifier.c)
 *     IppAddressTrace @ 0x1C00A8BFC (IppAddressTrace.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00AB36C (IppScheduleActiveReferenceProcessing.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C00AEDE4 (IppRestartLinkLocalAddressConfiguration.c)
 *     TtStopTimer @ 0x1C00AF084 (TtStopTimer.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B0694 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B2860 (IppUnAddressInterfaceUnderLock.c)
 *     IppResetAllMulticastGroups @ 0x1C00B291C (IppResetAllMulticastGroups.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

int *__fastcall IppDadFailed(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rdi
  __int64 v5; // rsi
  int *result; // rax
  int v7; // r8d
  __int64 *v8; // rdx
  int v9; // ecx
  __int64 v10; // r9
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v3 = *(int **)(a1 + 8);
  LOBYTE(a3) = 1;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 40LL);
  result = IppScheduleActiveReferenceProcessing((__int64)v3, a1, a3, 12LL);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    IppAddressTrace(3u, (__int64)"DAD failed", (int *)v5, **(_QWORD **)(a1 + 16), v3[2]);
    ++v3[124];
    if ( *(int *)(a1 + 104) >= 3 )
    {
      --v3[148];
      if ( *(_BYTE *)(a1 + 60) != 36 && !v3[148] )
        IppRestartLinkLocalAddressConfiguration((__int64)v3);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v3 + 20LL));
    }
    v8 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v8 != v8 )
      TtStopTimer(*((_QWORD *)v3 + 88), v8);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( (unsigned int)v3[124] < 0xA && *(_BYTE *)(v5 + 17608) && IppRandomizeIdentifier((__int64)v3) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(int *))(v5 + 112))(v3);
        result = &Ipv4Global;
        if ( (int *)v5 == &Ipv4Global )
          return IppNotifyLinkLocalAddressChange((__int64)v3);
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
      v9 = *(_DWORD *)(a1 + 60);
      if ( (v9 & 0xF0) == 0x40 )
      {
        if ( (v9 & 0xF) == 5 )
        {
          v10 = *(_QWORD *)(a1 + 160);
          if ( (unsigned int)v3[124] >= *(_DWORD *)(v5 + 17672) )
          {
            IppAddressTrace(
              3u,
              (__int64)"DAD failures creating anonymous address",
              (int *)v5,
              **(_QWORD **)(v10 + 16),
              v3[2]);
          }
          else
          {
            v3[143] = 0;
            if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v3, v10, v10, (__int64)&v11) >= 0 )
              IppDereferenceLocalAddress(v11);
          }
        }
        return (int *)IppRemoveLocalAddressUnderLock(a1, 0);
      }
      else
      {
        return (int *)IppNotifyAddressChange(a1, 0, v7);
      }
    }
  }
  return result;
}
