/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x1C0190E20
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C006A760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C009F2B0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C017AEB8 (IppUpdateAutoConfiguredRoute.c)
 */

__int16 __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  struct _NET_BUFFER *v4; // r12
  __int64 v5; // rbx
  __int64 v6; // rax
  unsigned __int8 v7; // r14
  unsigned __int8 v8; // di
  int v9; // r15d
  char v10; // r12
  int v11; // eax
  struct _NET_BUFFER *v12; // rdi
  int *DataBuffer; // rax
  unsigned int ScopeId; // eax
  PVOID *v15; // rdi
  int v16; // ecx
  unsigned __int8 v17; // dl
  unsigned int v18; // edx
  int v20; // [rsp+50h] [rbp-29h] BYREF
  PNET_BUFFER NetBuffer; // [rsp+58h] [rbp-21h]
  PVOID *v22; // [rsp+60h] [rbp-19h] BYREF
  __int64 Storage; // [rsp+68h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-9h] BYREF
  char v25; // [rsp+E0h] [rbp+67h]
  int v26; // [rsp+E8h] [rbp+6Fh] BYREF
  ULONG v27; // [rsp+F0h] [rbp+77h]
  unsigned __int32 v28; // [rsp+F8h] [rbp+7Fh]

  v25 = 1;
  v3 = *(_QWORD *)(a2 + 8);
  v6 = *(_QWORD *)(a2 + 208);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  NetBuffer = v4;
  v5 = *(_QWORD *)(v6 + 8);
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
  if ( v4->DataLength < 4 * (unsigned __int64)(v8 * (unsigned int)v7) )
  {
    v6 = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(v6 + 140) = -1073741285;
    return v6;
  }
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 384));
  if ( (*(_BYTE *)(v5 + 400) & 2) == 0 && (*(_BYTE *)(v5 + 401) & 8) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 392));
    v10 = 0;
    v11 = v8;
    v12 = NetBuffer;
    v27 = 4 * v11;
    while ( 1 )
    {
      DataBuffer = (int *)NdisGetDataBuffer(v12, 8u, &Storage, 4u, 0);
      v26 = *DataBuffer;
      v28 = _byteswap_ulong(DataBuffer[1]);
      NetioAdvanceNetBuffer(v12, v27);
      *(_DWORD *)(a2 + 48) += 8;
      ScopeId = IppGetScopeId(v5, (__int64)&v26);
      if ( (int)IppFindNextHopAtDpc(*(_QWORD *)v5, &v26, 0LL, v5, ScopeId, -1, 0LL, &v22, &v20, 0LL) >= 0 )
        break;
LABEL_28:
      if ( (unsigned __int8)++v10 >= v7 )
        goto LABEL_36;
    }
    v15 = v22;
    v16 = *(_DWORD *)v22;
    if ( *(_DWORD *)v22 == 1701736521 && v26 == *((_DWORD *)v22 + 52) )
    {
      if ( v25 )
      {
        v25 = 0;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v5 + 384), &LockHandle);
        while ( *(_DWORD *)(v5 + 392) )
          ;
        v17 = *(_BYTE *)(v5 + 401);
        if ( ((v17 >> 3) & (unsigned __int8)~(*(_BYTE *)(v5 + 400) >> 1) & 1) == 0 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_36;
        }
        if ( (v17 & 4) != 0 )
        {
          *(_BYTE *)(v5 + 401) = v17 & 0xFB;
          Ipv4pResetAutoConfiguredRoutes(v5, 8u);
        }
        if ( v9 && *(_DWORD *)(v5 + 480) < 3u )
        {
          *(_DWORD *)(v5 + 484) = 0;
          *(_DWORD *)(v5 + 480) = 0;
        }
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v15 = v22;
      }
      v18 = v9;
      if ( v28 == 0x80000000 )
        v18 = 0;
      IppUpdateAutoConfiguredRoute(
        (__int64 *)v5,
        (__int64)&v26,
        (__int64)v15,
        (int)&in4addr_any,
        0,
        v18,
        0x7FFFFFFF - v28);
      if ( *(_DWORD *)v15 != 1634496585 )
      {
        if ( *(_DWORD *)v15 != 1701736521 )
        {
LABEL_27:
          v12 = NetBuffer;
          goto LABEL_28;
        }
LABEL_26:
        IppDereferenceNeighbor((__int64)v15);
        goto LABEL_27;
      }
    }
    else if ( v16 != 1634496585 )
    {
      if ( v16 != 1701736521 )
        goto LABEL_27;
      goto LABEL_26;
    }
    IppDereferenceLocalAddress((__int64)v15);
    goto LABEL_27;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 392));
LABEL_36:
  v6 = *(_QWORD *)(a2 + 8);
  *(_DWORD *)(v6 + 140) = 0;
  return v6;
}
