/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x1C018247C
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C00033F0 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00AA340 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C016FEB0 (IppUpdateAutoConfiguredRoute.c)
 */

__int16 __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  struct _NET_BUFFER *v4; // r12
  volatile signed __int32 *v5; // rbx
  __int64 v6; // rax
  unsigned __int8 v7; // r14
  unsigned __int8 v8; // di
  int v9; // r15d
  char v10; // r12
  ULONG v11; // edi
  _DWORD *DataBuffer; // rax
  unsigned int ScopeId; // eax
  _DWORD *v14; // rdi
  int v15; // ecx
  unsigned __int8 v16; // dl
  unsigned int v17; // edx
  int v19; // [rsp+50h] [rbp-29h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+58h] [rbp-21h]
  _DWORD *v21; // [rsp+60h] [rbp-19h] BYREF
  __int64 Storage; // [rsp+68h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  char v24; // [rsp+E0h] [rbp+67h]
  ULONG v25; // [rsp+E8h] [rbp+6Fh]
  IN6_ADDR v26; // [rsp+F0h] [rbp+77h] BYREF

  v24 = 1;
  v3 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 208);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  NetBuffer = v4;
  v5 = *(volatile signed __int32 **)(v6 + 8);
  LOWORD(v6) = 0;
  Storage = 0LL;
  if ( *(_BYTE *)(a1 + 1)
    || (v7 = *(_BYTE *)(a1 + 4),
        v8 = *(_BYTE *)(a1 + 5),
        LOWORD(v6) = __ROR2__(*(_WORD *)(a1 + 6), 8),
        v9 = 2 * (unsigned __int16)v6,
        !v7)
    || v8 < 2u )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    return v6;
  }
  NetioAdvanceNetBuffer(v4, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  if ( v4->DataLength < 4 * v7 * (unsigned __int64)v8 )
  {
    v6 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v6 + 140) = -1073741285;
    return v6;
  }
  RtlAcquireReadLockAtDpcLevel(v5 + 96);
  if ( (v5[100] & 2) == 0 && (*((_BYTE *)v5 + 401) & 8) != 0 )
  {
    _InterlockedDecrement(v5 + 98);
    v10 = 0;
    v11 = 4 * v8;
    v25 = v11;
    while ( 1 )
    {
      DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, &Storage, 4u, 0);
      *(_DWORD *)v26.u.Byte = *DataBuffer;
      *(_DWORD *)&v26.u.Word[4] = _byteswap_ulong(DataBuffer[1]);
      NetioAdvanceNetBuffer(NetBuffer, v11);
      *(_DWORD *)(a2 + 48) += 8;
      ScopeId = IppGetScopeId((unsigned int *)v5, (__int64)&v26);
      if ( (int)IppFindNextHopAtDpc(
                  *(_QWORD **)v5,
                  (char *)&v26,
                  0LL,
                  (__int64)v5,
                  ScopeId,
                  -1,
                  0LL,
                  (__int64 *)&v21,
                  &v19,
                  0LL) >= 0 )
        break;
LABEL_28:
      if ( (unsigned __int8)++v10 >= v7 )
        goto LABEL_36;
    }
    v14 = v21;
    v15 = *v21;
    if ( *v21 == 1701736521 && *(_DWORD *)v26.u.Byte == v21[52] )
    {
      if ( v24 )
      {
        v24 = 0;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5 + 48, &LockHandle);
        while ( *((_DWORD *)v5 + 98) )
          ;
        v16 = *((_BYTE *)v5 + 401);
        if ( ((v16 >> 3) & (unsigned __int8)~(*((_BYTE *)v5 + 400) >> 1) & 1) == 0 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_36;
        }
        if ( (v16 & 4) != 0 )
        {
          *((_BYTE *)v5 + 401) = v16 & 0xFB;
          Ipv4pResetAutoConfiguredRoutes((__int64)v5, 8u);
        }
        if ( v9 && *((_DWORD *)v5 + 120) < 3u )
        {
          *((_DWORD *)v5 + 121) = 0;
          *((_DWORD *)v5 + 120) = 0;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v14 = v21;
      }
      v17 = v9;
      if ( *(_DWORD *)&v26.u.Word[4] == 0x80000000 )
        v17 = 0;
      IppUpdateAutoConfiguredRoute(
        (__int64)v5,
        &v26,
        (__int64)v14,
        (__int64)&in4addr_any,
        0,
        v17,
        0x7FFFFFFF - *(_DWORD *)&v26.u.Word[4]);
      if ( *v14 != 1634496585 )
      {
        if ( *v14 != 1701736521 )
        {
LABEL_27:
          v11 = v25;
          goto LABEL_28;
        }
LABEL_26:
        IppDereferenceNeighbor((__int64)v14);
        goto LABEL_27;
      }
    }
    else if ( v15 != 1634496585 )
    {
      if ( v15 != 1701736521 )
        goto LABEL_27;
      goto LABEL_26;
    }
    IppDereferenceLocalAddress((__int64)v14);
    goto LABEL_27;
  }
  _InterlockedDecrement(v5 + 98);
LABEL_36:
  v6 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v6 + 140) = 0;
  return v6;
}
