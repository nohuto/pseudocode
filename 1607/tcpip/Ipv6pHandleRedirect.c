/*
 * XREFs of Ipv6pHandleRedirect @ 0x1C0180F48
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppFragmentPackets @ 0x1C004A840 (IppFragmentPackets.c)
 *     Ipv6AddressScope @ 0x1C004E0D0 (Ipv6AddressScope.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     Ipv6pParseTlvOption @ 0x1C01856D8 (Ipv6pParseTlvOption.c)
 */

__int64 __fastcall Ipv6pHandleRedirect(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  unsigned __int16 v6; // r15
  struct _NET_BUFFER *v7; // rbp
  __int64 v8; // r13
  const UCHAR *v9; // r12
  __int64 result; // rax
  _BYTE *DataBuffer; // rax
  bool v12; // zf
  IN6_ADDR *v13; // rsi
  unsigned __int16 v14; // di
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // bx
  _QWORD *v17; // r14
  _LIST_ENTRY **v18; // rbx
  _QWORD *updated; // rsi
  unsigned __int16 v20[2]; // [rsp+30h] [rbp-B8h] BYREF
  char v21[4]; // [rsp+34h] [rbp-B4h] BYREF
  __int64 v22; // [rsp+38h] [rbp-B0h]
  int v23[2]; // [rsp+40h] [rbp-A8h]
  int v24[2]; // [rsp+48h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-98h] BYREF
  _BYTE Storage[40]; // [rsp+68h] [rbp-80h] BYREF
  char v27[32]; // [rsp+90h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = a2;
  v4 = *(_QWORD *)(a2 + 208);
  v22 = a2;
  v6 = 40;
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  v8 = *(_QWORD *)(v4 + 8);
  memset(Storage, 0, sizeof(Storage));
  v9 = 0LL;
  v20[0] = *(unsigned __int8 *)(*(_QWORD *)(v8 + 40) + 10LL);
  result = *(_QWORD *)(v3 + 216);
  *(_QWORD *)v24 = result;
  if ( byte_1C01C6700
    && (*(_BYTE *)(v8 + 400) & 0x10) == 0
    && (result = *(_QWORD *)(v3 + 272), *(_BYTE *)(result + 7) == 0xFF)
    && !*(_BYTE *)(a1 + 1)
    && (result = Ipv6AddressScope(*(__int128 **)(v3 + 24)), (_DWORD)result == 2)
    && v7->DataLength >= 0x28 )
  {
    DataBuffer = NdisGetDataBuffer(v7, 0x28u, Storage, 4u, 0);
    v12 = DataBuffer[24] == 0xFF;
    v13 = (IN6_ADDR *)(DataBuffer + 8);
    *(_QWORD *)v23 = DataBuffer + 24;
    if ( v12
      || (v13->u.Byte[0] != 0xFE || (DataBuffer[9] & 0xC0) != 0x80)
      && (*((_QWORD *)DataBuffer + 2) != *((_QWORD *)DataBuffer + 4)
       || *(_QWORD *)v13->u.Byte != *((_QWORD *)DataBuffer + 3)) )
    {
      goto LABEL_8;
    }
    NetioAdvanceNetBuffer(v7, 0x28u);
    v14 = v20[0];
    while ( (unsigned __int8)Ipv6pParseTlvOption(v7, v21, v20) )
    {
      if ( v21[0] == 2 && (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 40LL) & 0x210) == 0x10 )
      {
        v15 = v20[0];
        if ( v20[0] != v14 + 2LL )
          break;
        NetioAdvanceNetBuffer(v7, 2u);
        v6 += 2;
        v16 = v15 - 2;
        v20[0] = v16;
        v9 = (const UCHAR *)NdisGetDataBuffer(v7, v16, v27, 1u, 0);
      }
      else
      {
        v16 = v20[0];
      }
      NetioAdvanceNetBuffer(v7, v16);
      v6 += v16;
    }
    NetioRetreatNetBuffer(v7, v6, 0);
    v3 = v22;
    v17 = *(_QWORD **)v23;
    if ( v7->DataLength == v6 )
    {
      v18 = IppRedirectPath(
              *(_LIST_ENTRY **)v24,
              *(_QWORD *)(v22 + 208),
              *(const void **)v23,
              *(const void **)(v22 + 24),
              v13);
      if ( v18 )
      {
        RtlAcquireWriteLock(v8 + 288, &LockHandle);
        if ( *(_QWORD *)&v13->u.Word[4] != v17[1] || *(_QWORD *)v13->u.Byte != *v17 )
          *((_BYTE *)v18 + 69) |= 2u;
        updated = (_QWORD *)IppUpdateNeighbor((__int64)v18, v9, 0, 1, 0);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( updated )
          IppFragmentPackets((__int64)&Ipv6Global, updated);
        IppDereferenceNeighbor((__int64)v18);
        result = *(_QWORD *)(v3 + 8);
        *(_DWORD *)(result + 140) = 0;
      }
      else
      {
        result = *(_QWORD *)(v3 + 8);
        *(_DWORD *)(result + 140) = -1073741670;
      }
    }
    else
    {
LABEL_8:
      result = *(_QWORD *)(v3 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
  }
  else
  {
    *(_DWORD *)(v2 + 140) = -1073741285;
  }
  return result;
}
