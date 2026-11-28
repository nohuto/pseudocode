/*
 * XREFs of IpFlcUpdateInterface @ 0x1C009BB60
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppScheduleWolWorkItem @ 0x1C009666C (IppScheduleWolWorkItem.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C009B3E4 (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppUpdateOffloadCapabilities @ 0x1C009BCD4 (IppUpdateOffloadCapabilities.c)
 *     IppRandomizeIdentifier @ 0x1C00A1AC8 (IppRandomizeIdentifier.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppSetOffloadChange @ 0x1C0159C64 (IppSetOffloadChange.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0180D54 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  _OWORD *v4; // rax
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm0
  bool v12; // zf
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  char v16; // al
  char v17; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-F8h] BYREF
  _OWORD v19[11]; // [rsp+40h] [rbp-D8h] BYREF
  int v20; // [rsp+F0h] [rbp-28h]

  v1 = *(_QWORD *)a1;
  v3 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 112LL) + 64LL);
  if ( (*(_BYTE *)(a1 + 8) & 2) != 0 )
  {
    RtlAcquireWriteLock(v1 + 384, &LockHandle);
    *(_QWORD *)(v1 + 528) = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 72LL);
    if ( *(_BYTE *)(v3 + 17608) )
      IppRandomizeIdentifier(v1);
    IppRegenerateLinkLayerSuffixAddresses(v1);
    if ( (int *)v3 != &Ipv4Global && (*(_BYTE *)(v1 + 400) & 2) != 0 )
      Ipv6pEnumRoutesAndAddPrefixBasedAddresses(v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( (*(_BYTE *)(a1 + 8) & 4) != 0 )
  {
    v4 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 88LL);
    v5 = *(_OWORD *)(*(_QWORD *)(a1 + 16) + 104LL);
    v19[0] = *v4;
    v6 = v4[2];
    v19[1] = v5;
    v7 = v4[3];
    v19[2] = v6;
    v8 = v4[4];
    v19[3] = v7;
    v9 = v4[5];
    v19[4] = v8;
    v10 = v4[6];
    v19[5] = v9;
    v19[6] = v10;
    v11 = v4[7];
    v4 += 8;
    v12 = *(_BYTE *)(v3 + 17602) == 0;
    v19[7] = v11;
    v13 = v4[1];
    v19[8] = *v4;
    v14 = v4[2];
    LODWORD(v4) = *((_DWORD *)v4 + 12);
    v19[9] = v13;
    v19[10] = v14;
    v20 = (int)v4;
    if ( v12 )
    {
      if ( (*(_BYTE *)(v1 + 402) & 0x10) != 0 )
      {
        IppUpdateOffloadCapabilities(v1, v19);
      }
      else
      {
        RtlAcquireWriteLock(v1 + 384, &LockHandle);
        v16 = *(_BYTE *)(v1 + 402);
        if ( (v16 & 0x30) != 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          *(_BYTE *)(v1 + 402) = v16 | 0x20;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          IppSetOffloadChange(v1);
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 8) & 8) != 0 )
  {
    RtlAcquireWriteLock(v1 + 384, &LockHandle);
    v17 = *(_BYTE *)(v1 + 420);
    if ( (v17 & 4) != 0 )
    {
      *(_BYTE *)(v1 + 420) = v17 & 0xFB;
      IppScheduleWolWorkItem(v1, 0LL, 1);
      *(_BYTE *)(v1 + 420) |= 4u;
      IppScheduleWolWorkItem(v1, 0LL, 1);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return 0LL;
}
