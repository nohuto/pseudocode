/*
 * XREFs of Icmpv4HandleRouterAdvertisement @ 0x1C016F508
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C0061760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C002D250 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8698 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppUpdateAutoConfiguredRoute @ 0x1C015E2D4 (IppUpdateAutoConfiguredRoute.c)
 */

__int64 __fastcall Icmpv4HandleRouterAdvertisement(__int64 a1, __int64 a2)
{
  __int64 v3; // rdx
  struct _NET_BUFFER *v4; // r13
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned __int8 v7; // r15
  unsigned __int8 v8; // si
  int v9; // ecx
  int v10; // r14d
  char v11; // r12
  ULONG v12; // esi
  int *DataBuffer; // rax
  unsigned int ScopeId; // eax
  _DWORD *v15; // rsi
  int v16; // ecx
  unsigned __int8 v17; // dl
  unsigned int v18; // edx
  int v19; // [rsp+50h] [rbp-19h] BYREF
  char Storage; // [rsp+58h] [rbp-11h] BYREF
  int v21; // [rsp+59h] [rbp-10h]
  __int16 v22; // [rsp+5Dh] [rbp-Ch]
  char v23; // [rsp+5Fh] [rbp-Ah]
  _DWORD *v24; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-1h] BYREF
  char v26; // [rsp+D0h] [rbp+67h]
  ULONG v27; // [rsp+D8h] [rbp+6Fh]
  int v28; // [rsp+E0h] [rbp+77h] BYREF
  unsigned __int32 v29; // [rsp+E8h] [rbp+7Fh]

  v26 = 1;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = *(struct _NET_BUFFER **)(v3 + 8);
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  result = 0LL;
  Storage = 0;
  v21 = 0;
  v22 = 0;
  v23 = 0;
  if ( *(_BYTE *)(a1 + 1) )
    goto LABEL_37;
  v7 = *(_BYTE *)(a1 + 4);
  v8 = *(_BYTE *)(a1 + 5);
  v9 = (unsigned __int16)__ROR2__(*(_WORD *)(a1 + 6), 8);
  v10 = 2 * v9;
  result = (unsigned int)(2 * v9) >> 1;
  if ( (_DWORD)result != v9 )
    v10 = -1;
  if ( !v7 || v8 < 2u )
  {
LABEL_37:
    *(_DWORD *)(v3 + 140) = -1073741285;
  }
  else
  {
    NetioAdvanceNetBuffer(v4, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( v4->DataLength < (unsigned __int64)(4LL * v8 * v7) )
    {
      result = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
      return result;
    }
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(v5 + 376));
    if ( (*(_BYTE *)(v5 + 392) & 2) == 0 && (*(_BYTE *)(v5 + 393) & 8) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 384));
      v11 = 0;
      v12 = 4 * v8;
      v27 = v12;
      while ( 1 )
      {
        DataBuffer = (int *)NdisGetDataBuffer(v4, 8u, &Storage, 4u, 0);
        v28 = *DataBuffer;
        v29 = _byteswap_ulong(DataBuffer[1]);
        NetioAdvanceNetBuffer(v4, v12);
        *(_DWORD *)(a2 + 48) += 8;
        ScopeId = IppGetScopeId((unsigned int *)v5, (__int64)&v28);
        if ( (int)IppFindNextHopAtDpc(
                    *(_QWORD *)v5,
                    &v28,
                    0LL,
                    v5,
                    ScopeId,
                    0xFFFFFFFF,
                    0LL,
                    (__int64 *)&v24,
                    &v19,
                    0LL) >= 0 )
          break;
LABEL_28:
        if ( (unsigned __int8)++v11 >= v7 )
          goto LABEL_36;
      }
      v15 = v24;
      v16 = *v24;
      if ( *v24 == 1701736521 && v28 == v24[52] )
      {
        if ( v26 )
        {
          v26 = 0;
          RtlAcquireWriteLockAtDpcLevel(v5 + 376, &LockHandle);
          v17 = *(_BYTE *)(v5 + 393);
          if ( ((v17 >> 3) & (unsigned __int8)~(*(_BYTE *)(v5 + 392) >> 1) & 1) == 0 )
          {
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
            goto LABEL_36;
          }
          if ( (v17 & 4) != 0 )
          {
            *(_BYTE *)(v5 + 393) = v17 & 0xFB;
            Ipv4pResetAutoConfiguredRoutes(v5, 8u);
          }
          if ( v10 && *(_DWORD *)(v5 + 472) < 3u )
          {
            *(_DWORD *)(v5 + 476) = 0;
            *(_DWORD *)(v5 + 472) = 0;
          }
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        }
        v18 = v10;
        if ( v29 == 0x80000000 )
          v18 = 0;
        IppUpdateAutoConfiguredRoute(v5, (__int64)&v28, (__int64)v15, (__int64)&in4addr_any, 0, v18, 0x7FFFFFFF - v29);
        if ( *v15 != 1634496585 )
        {
          if ( *v15 != 1701736521 )
          {
LABEL_27:
            v12 = v27;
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
    _InterlockedDecrement((volatile signed __int32 *)(v5 + 384));
LABEL_36:
    result = *(_QWORD *)(a2 + 8);
    *(_DWORD *)(result + 140) = 0;
  }
  return result;
}
