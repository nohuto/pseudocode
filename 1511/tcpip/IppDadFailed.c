/*
 * XREFs of IppDadFailed @ 0x1C0159154
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppRandomizeIdentifier @ 0x1C00852E8 (IppRandomizeIdentifier.c)
 *     IppAddressTrace @ 0x1C0087F14 (IppAddressTrace.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0089D94 (IppScheduleActiveReferenceProcessing.c)
 *     TtStopTimer @ 0x1C008B8A0 (TtStopTimer.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008F2A8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppRestartLinkLocalAddressConfiguration @ 0x1C008F40C (IppRestartLinkLocalAddressConfiguration.c)
 *     IppResetAllMulticastGroups @ 0x1C00A1A3C (IppResetAllMulticastGroups.c)
 *     IppUnAddressInterfaceUnderLock @ 0x1C00A1BBC (IppUnAddressInterfaceUnderLock.c)
 *     IppNotifyLinkLocalAddressChange @ 0x1C00A5830 (IppNotifyLinkLocalAddressChange.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C00A8360 (IppCreateLocalTemporaryAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

char __fastcall IppDadFailed(__int64 a1)
{
  int *v1; // rdi
  __int64 v3; // rsi
  __int64 v4; // rax
  int v5; // r8d
  __int64 *v6; // rdx
  int v7; // ecx
  __int64 v8; // r9
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 8);
  v3 = *(_QWORD *)(*(_QWORD *)v1 + 120LL);
  LOBYTE(v4) = (unsigned __int8)IppScheduleActiveReferenceProcessing((__int64)v1, a1, 1, 12);
  if ( (*(_DWORD *)(a1 + 104) & 0xFFFFFFFD) != 0 )
  {
    LOBYTE(v4) = IppAddressTrace(3u, (__int64)"DAD failed", (int *)v3, **(_QWORD **)(a1 + 16), v1[2]);
    ++v1[122];
    if ( *(int *)(a1 + 104) >= 3 )
    {
      --v1[146];
      if ( *(_BYTE *)(a1 + 60) != 36 && !v1[146] )
        IppRestartLinkLocalAddressConfiguration((__int64)v1);
      IppDeleteAutoConfiguredRoutesForAddress(a1, 0);
      v4 = *(_QWORD *)v1;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)v1 + 4LL));
    }
    v6 = (__int64 *)(a1 + 112);
    *(_DWORD *)(a1 + 104) = 2;
    *(_WORD *)(a1 + 136) = 0;
    if ( (__int64 *)*v6 != v6 )
      LOBYTE(v4) = TtStopTimer(*((_QWORD *)v1 + 87), v6);
    if ( *(_BYTE *)(a1 + 60) == 36 )
    {
      if ( (unsigned int)v1[122] < 0xA
        && *(_BYTE *)(v3 + 17484)
        && (LOBYTE(v4) = IppRandomizeIdentifier((__int64)v1), (_BYTE)v4) )
      {
        IppRemoveLocalAddressUnderLock(a1, 0);
        (*(void (__fastcall **)(int *))(*(_QWORD *)(*(_QWORD *)v1 + 120LL) + 112LL))(v1);
        v4 = *(_QWORD *)v1;
        if ( *(int **)(*(_QWORD *)v1 + 120LL) == &Ipv4Global )
          LOBYTE(v4) = (unsigned __int8)IppNotifyLinkLocalAddressChange((__int64)v1);
      }
      else if ( (int *)v3 != &Ipv4Global )
      {
        *(_BYTE *)(*(_QWORD *)(a1 + 8) + 392LL) |= 1u;
        IppResetAllMulticastGroups(*(_QWORD **)(a1 + 8));
        LOBYTE(v4) = (unsigned __int8)IppUnAddressInterfaceUnderLock(*(_QWORD *)(a1 + 8));
      }
    }
    else
    {
      v7 = *(_DWORD *)(a1 + 60);
      if ( (v7 & 0xF0) == 0x40 )
      {
        if ( (v7 & 0xF) == 5 )
        {
          v8 = *(_QWORD *)(a1 + 160);
          if ( (unsigned int)v1[122] >= *(_DWORD *)(v3 + 17388) )
          {
            IppAddressTrace(
              3u,
              (__int64)"DAD failures creating anonymous address",
              (int *)v3,
              **(_QWORD **)(v8 + 16),
              v1[2]);
          }
          else
          {
            v1[141] = 0;
            if ( (int)IppCreateLocalTemporaryAddress(**(_QWORD ***)(a1 + 16), (__int64)v1, (_DWORD *)v8, v8, &v10) >= 0 )
              IppDereferenceLocalAddress(v10);
          }
        }
        LOBYTE(v4) = IppRemoveLocalAddressUnderLock(a1, 0);
      }
      else
      {
        LOBYTE(v4) = IppNotifyAddressChange(a1, 0, v5);
      }
    }
  }
  return v4;
}
