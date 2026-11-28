/*
 * XREFs of Ipv4pHandleRedirect @ 0x1C017CFE4
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C002A120 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     Ipv4AddressType @ 0x1C004D340 (Ipv4AddressType.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 */

__int64 __fastcall Ipv4pHandleRedirect(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  struct _NET_BUFFER *v5; // rdi
  _LIST_ENTRY *v6; // r15
  __int64 v7; // rbp
  __int64 result; // rax
  IN6_ADDR *a; // rsi
  const UCHAR *DataBuffer; // r14
  _LIST_ENTRY **v11; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  char Storage; // [rsp+48h] [rbp-50h] BYREF
  __int64 v14; // [rsp+49h] [rbp-4Fh]
  __int64 v15; // [rsp+51h] [rbp-47h]
  __int16 v16; // [rsp+59h] [rbp-3Fh]
  char v17; // [rsp+5Bh] [rbp-3Dh]

  v4 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v4 + 8);
  v6 = *(_LIST_ENTRY **)(a2 + 216);
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL);
  result = 0LL;
  Storage = 0;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0;
  v17 = 0;
  if ( !byte_1C01C14C0 || (*(_BYTE *)(v7 + 400) & 0x10) != 0 )
  {
    *(_DWORD *)(v4 + 140) = -1073741285;
  }
  else
  {
    NetioAdvanceNetBuffer(v5, 8u);
    *(_DWORD *)(a2 + 48) += 8;
    if ( v5->DataLength >= 0x14
      && (a = (IN6_ADDR *)(a1 + 4),
          DataBuffer = (const UCHAR *)NdisGetDataBuffer(v5, 0x14u, &Storage, 4u, 0),
          Ipv4AddressType(DataBuffer + 16) == NlatUnicast)
      && Ipv4AddressType(a->u.Byte) == NlatUnicast )
    {
      v11 = IppRedirectPath(v6, *(_QWORD *)(a2 + 208), DataBuffer + 16, *(const void **)(a2 + 24), a);
      if ( v11 )
      {
        if ( *(_DWORD *)a->u.Byte != *((_DWORD *)DataBuffer + 4) )
        {
          RtlAcquireWriteLock(v7 + 384, &LockHandle);
          *((_BYTE *)v11 + 69) |= 2u;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
        IppDereferenceNeighbor((__int64)v11);
        result = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(result + 140) = 0;
      }
      else
      {
        result = *(_QWORD *)(a2 + 8);
        *(_DWORD *)(result + 140) = -1073741670;
      }
    }
    else
    {
      result = *(_QWORD *)(a2 + 8);
      *(_DWORD *)(result + 140) = -1073741285;
    }
  }
  return result;
}
