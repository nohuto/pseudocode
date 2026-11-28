/*
 * XREFs of IpFlcUpdateInterface @ 0x1C008C980
 * Callers:
 *     <none>
 * Callees:
 *     IppUpdateOffloadCapabilities @ 0x1C008CA9C (IppUpdateOffloadCapabilities.c)
 *     IppRandomizeIdentifier @ 0x1C008F1E0 (IppRandomizeIdentifier.c)
 *     IppScheduleWolWorkItem @ 0x1C00ACB68 (IppScheduleWolWorkItem.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     IppRegenerateLinkLayerSuffixAddresses @ 0x1C015CFEC (IppRegenerateLinkLayerSuffixAddresses.c)
 *     IppSetOffloadChange @ 0x1C015D43C (IppSetOffloadChange.c)
 *     Ipv6pEnumRoutesAndAddPrefixBasedAddresses @ 0x1C0186748 (Ipv6pEnumRoutesAndAddPrefixBasedAddresses.c)
 */

__int64 __fastcall IpFlcUpdateInterface(__int64 *a1)
{
  __int64 v2; // rbx
  __int64 v3; // rbp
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
  __int64 v17; // r8
  char v18; // al
  __int64 v19; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-F8h] BYREF
  _OWORD v21[11]; // [rsp+40h] [rbp-D8h] BYREF
  int v22; // [rsp+F0h] [rbp-28h]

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
    v4 = (_OWORD *)(a1[2] + 88);
    v5 = *(_OWORD *)(a1[2] + 104);
    v21[0] = *v4;
    v6 = v4[2];
    v21[1] = v5;
    v7 = v4[3];
    v21[2] = v6;
    v8 = v4[4];
    v21[3] = v7;
    v9 = v4[5];
    v21[4] = v8;
    v10 = v4[6];
    v21[5] = v9;
    v21[6] = v10;
    v11 = v4[7];
    v4 += 8;
    v12 = *(_BYTE *)(v3 + 17618) == 0;
    v21[7] = v11;
    v13 = v4[1];
    v21[8] = *v4;
    v14 = v4[2];
    LODWORD(v4) = *((_DWORD *)v4 + 12);
    v21[9] = v13;
    v21[10] = v14;
    v22 = (int)v4;
    if ( v12 )
    {
      if ( (*(_BYTE *)(v2 + 402) & 0x10) != 0 )
      {
        IppUpdateOffloadCapabilities(v2, v21);
      }
      else
      {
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
