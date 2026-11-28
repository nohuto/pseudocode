/*
 * XREFs of Ipv6pHandleRouterSolicitation @ 0x1C018123C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppFindOrCreateNeighborUnderLock @ 0x1C00A3B60 (IppFindOrCreateNeighborUnderLock.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB2E8 (IppFindLinkLocalUnicastAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppTraceNeighborDiscovery @ 0x1C0163374 (IppTraceNeighborDiscovery.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01819E0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pParseTlvOption @ 0x1C01856D8 (Ipv6pParseTlvOption.c)
 */

void __fastcall Ipv6pHandleRouterSolicitation(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdx
  IN6_ADDR *v4; // r13
  struct _NET_BUFFER *v5; // r15
  __int64 v6; // rdi
  unsigned __int16 v7; // r8
  __int64 v8; // rax
  unsigned __int16 v9; // r12
  unsigned __int16 v10; // si
  unsigned __int16 v11; // bx
  unsigned __int16 v12; // bx
  _QWORD *v13; // rsi
  __int64 v14; // r14
  int *v15; // r13
  BOOLEAN v16; // al
  const UCHAR *v17; // r15
  _LIST_ENTRY *v18; // r12
  _LIST_ENTRY **NeighborUnderLock; // rax
  __int64 v20; // rbx
  __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  unsigned int v23; // eax
  char *LinkLocalUnicastAddress; // rbx
  unsigned __int16 v25[2]; // [rsp+38h] [rbp-59h] BYREF
  char v26[4]; // [rsp+3Ch] [rbp-55h] BYREF
  const UCHAR *DataBuffer; // [rsp+40h] [rbp-51h]
  _LIST_ENTRY *v28; // [rsp+48h] [rbp-49h]
  _QWORD *updated; // [rsp+50h] [rbp-41h]
  _QWORD *v30; // [rsp+58h] [rbp-39h]
  __int64 v31; // [rsp+60h] [rbp-31h]
  IN6_ADDR *a; // [rsp+68h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+88h] [rbp-9h] BYREF
  char Storage[32]; // [rsp+A0h] [rbp+Fh] BYREF

  v30 = a2;
  v3 = a2[1];
  v4 = (IN6_ADDR *)a2[3];
  v5 = *(struct _NET_BUFFER **)(v3 + 8);
  v31 = a2[26];
  v6 = *(_QWORD *)(v31 + 8);
  a = v4;
  v7 = *(unsigned __int8 *)(*(_QWORD *)(v6 + 40) + 10LL);
  DataBuffer = 0LL;
  updated = 0LL;
  v28 = (_LIST_ENTRY *)a2[27];
  v8 = a2[34];
  v25[0] = v7;
  if ( *(_BYTE *)(v8 + 7) != 0xFF || *(_BYTE *)(a1 + 1) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
  }
  else
  {
    v9 = 8;
    NetioAdvanceNetBuffer(v5, 8u);
    v10 = v25[0];
    while ( (unsigned __int8)Ipv6pParseTlvOption(v5, v26, v25) )
    {
      if ( v26[0] == 1 && (*(_DWORD *)(*(_QWORD *)(v6 + 40) + 40LL) & 0x210) == 0x10 )
      {
        v11 = v25[0];
        if ( v25[0] != v10 + 2LL )
          break;
        NetioAdvanceNetBuffer(v5, 2u);
        v9 += 2;
        v12 = v11 - 2;
        v25[0] = v12;
        DataBuffer = (const UCHAR *)NdisGetDataBuffer(v5, v12, Storage, 1u, 0);
      }
      else
      {
        v12 = v25[0];
      }
      NetioAdvanceNetBuffer(v5, v12);
      v9 += v12;
    }
    NetioRetreatNetBuffer(v5, v9, 0);
    v13 = v30;
    v14 = v31;
    v15 = (int *)a;
    if ( v5->DataLength != v9
      || (v16 = IN6_IS_ADDR_UNSPECIFIED(a), v17 = DataBuffer, v16)
      && (DataBuffer || (*(_DWORD *)(*(_QWORD *)(v6 + 40) + 40LL) & 2) == 0) )
    {
      *(_DWORD *)(v13[1] + 140LL) = -1073741285;
    }
    else
    {
      if ( (dword_1C01CFF34 & 0x40000000) != 0 )
        IppTraceNeighborDiscovery(v6, v15, **(int ***)(v14 + 16), 16);
      RtlAcquireWriteLock(v6 + 384, &LockHandle);
      if ( (*(_BYTE *)(v6 + 400) & 2) != 0 )
      {
        if ( IN6_IS_ADDR_UNSPECIFIED((const IN6_ADDR *)v15) || !v17 )
        {
          v18 = v28;
        }
        else
        {
          RtlAcquireWriteLockAtDpcLevel(v6 + 288, &v34);
          v18 = v28;
          NeighborUnderLock = IppFindOrCreateNeighborUnderLock(v6, v28, v15, 1u);
          v20 = (__int64)NeighborUnderLock;
          if ( NeighborUnderLock )
          {
            updated = (_QWORD *)IppUpdateNeighbor((__int64)NeighborUnderLock, v17, 0, 0, 0);
            IppDereferenceNeighbor(v20);
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v34);
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v6 + 40) + 40LL) & 2) != 0 )
        {
          v21 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v22 = (v21 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v21) >> 1)) >> 8;
          v23 = v22 + 1;
          if ( (_DWORD)v22 == -1 )
            v23 = 1;
          *(_DWORD *)(v6 + 484) = v23;
          IppTimerUpdateNextExpirationTick(v22, v23);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        else
        {
          if ( *(_DWORD *)(v14 + 24) == 1 && (*(_DWORD *)(*(_QWORD *)(v14 + 16) + 8LL) & 0xF0000000) == 0x20000000 )
            LinkLocalUnicastAddress = (char *)v14;
          else
            LinkLocalUnicastAddress = IppFindLinkLocalUnicastAddress(v6);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( LinkLocalUnicastAddress )
          {
            Ipv6pSendRouterAdvertisementOnSubInterface(v18, LinkLocalUnicastAddress, v15);
            if ( LinkLocalUnicastAddress != (char *)v14 )
              IppDereferenceLocalAddress((__int64)LinkLocalUnicastAddress);
          }
        }
        *(_DWORD *)(v13[1] + 140LL) = 0;
        if ( updated )
          IppFragmentPackets((__int64)&Ipv6Global, updated);
      }
      else
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        *(_DWORD *)(v13[1] + 140LL) = 0;
      }
    }
  }
}
