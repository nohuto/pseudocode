/*
 * XREFs of IpFlcUpdateInterface @ 0x1C0008E00
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateOffloadCapabilities @ 0x1C0009040 (IppUpdateOffloadCapabilities.c)
 *     IppNotifyInterfaceChange @ 0x1C0009E0C (IppNotifyInterfaceChange.c)
 *     IppRandomizeIdentifier @ 0x1C0015A84 (IppRandomizeIdentifier.c)
 *     IppScheduleWolWorkItem @ 0x1C00A1394 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C0167630 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppSetOffloadChange @ 0x1C0167AE4 (IppSetOffloadChange.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0197A78 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
  __int64 v4; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  bool v12; // zf
  __int64 v13; // rax
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  char v16; // al
  __int64 v17; // r8
  char v18; // al
  __int64 v19; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-F8h] BYREF
  _OWORD v22[11]; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v23; // [rsp+100h] [rbp-28h]
  int v24; // [rsp+108h] [rbp-20h]

  v2 = *a1;
  v3 = *(_QWORD *)(*(_QWORD *)(*a1 + 112) + 64LL);
  if ( (a1[1] & 2) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &LockHandle);
    while ( *(_DWORD *)(v2 + 392) )
      ;
    *(_QWORD *)(v2 + 528) = *(_QWORD *)(a1[2] + 72);
    if ( *(_BYTE *)(v3 + 17624) )
      IppRandomizeIdentifier(v2);
    IppRegenerateLinkLayerSuffixAddresses(v2);
    if ( (int *)v3 != &Ipv4Global && (*(_BYTE *)(v2 + 400) & 2) != 0 )
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses(v2);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (a1[1] & 4) != 0 )
  {
    v4 = a1[2] + 88;
    v5 = *(_OWORD *)(a1[2] + 104);
    v22[0] = *(_OWORD *)v4;
    v6 = *(_OWORD *)(v4 + 32);
    v22[1] = v5;
    v7 = *(_OWORD *)(v4 + 48);
    v22[2] = v6;
    v8 = *(_OWORD *)(v4 + 64);
    v22[3] = v7;
    v9 = *(_OWORD *)(v4 + 80);
    v22[4] = v8;
    v10 = *(_OWORD *)(v4 + 96);
    v22[5] = v9;
    v22[6] = v10;
    v11 = *(_OWORD *)(v4 + 112);
    v4 += 128LL;
    v12 = *(_BYTE *)(v3 + 17618) == 0;
    v22[7] = v11;
    v13 = *(_QWORD *)(v4 + 48);
    v14 = *(_OWORD *)(v4 + 16);
    v22[8] = *(_OWORD *)v4;
    v15 = *(_OWORD *)(v4 + 32);
    v22[9] = v14;
    v22[10] = v15;
    v23 = v13;
    v24 = *(_DWORD *)(v4 + 56);
    if ( v12 )
    {
      if ( (*(_BYTE *)(v2 + 402) & 0x10) != 0 )
      {
        IppUpdateOffloadCapabilities(v2, v22);
      }
      else
      {
        IppNotifyInterfaceChange(v2, 0, 0, 0, 12);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &LockHandle);
        while ( *(_DWORD *)(v2 + 392) )
          ;
        v16 = *(_BYTE *)(v2 + 402);
        if ( (v16 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          *(_BYTE *)(v2 + 402) = v16 | 0x20;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppSetOffloadChange(v2);
        }
      }
    }
  }
  if ( (a1[1] & 8) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 384), &LockHandle);
    while ( *(_DWORD *)(v2 + 392) )
      ;
    v18 = *(_BYTE *)(v2 + 420);
    if ( (v18 & 4) != 0 )
    {
      LOBYTE(v17) = 1;
      *(_BYTE *)(v2 + 420) = v18 & 0xFB;
      IppScheduleWolWorkItem(v2, 0LL, v17);
      *(_BYTE *)(v2 + 420) |= 4u;
      LOBYTE(v19) = 1;
      IppScheduleWolWorkItem(v2, 0LL, v19);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 0LL;
}
