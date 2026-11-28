/*
 * XREFs of Ipv6pHandleRedirect @ 0x1C0197D80
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     Ipv6AddressScope @ 0x1C00250B0 (Ipv6AddressScope.c)
 *     IppFragmentPackets @ 0x1C0047470 (IppFragmentPackets.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 *     Ipv6pParseTlvOption @ 0x1C019E2B4 (Ipv6pParseTlvOption.c)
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
  char *DataBuffer; // rax
  bool v12; // zf
  IN6_ADDR *v13; // rsi
  unsigned __int8 v14; // di
  unsigned __int16 v15; // bx
  unsigned __int16 v16; // bx
  _QWORD *v17; // r14
  __int64 v18; // rbx
  __int64 updated; // rsi
  __int64 v20; // r8
  char v21[4]; // [rsp+30h] [rbp-B8h] BYREF
  unsigned __int16 v22; // [rsp+34h] [rbp-B4h] BYREF
  __int64 v23; // [rsp+38h] [rbp-B0h]
  _QWORD *v24; // [rsp+40h] [rbp-A8h]
  __int64 v25; // [rsp+48h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-98h] BYREF
  _BYTE Storage[40]; // [rsp+68h] [rbp-80h] BYREF
  char v28[32]; // [rsp+90h] [rbp-58h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v3 = a2;
  v4 = *(_QWORD *)(a2 + 208);
  v23 = a2;
  v6 = 40;
  v7 = *(struct _NET_BUFFER **)(v2 + 8);
  v8 = *(_QWORD *)(v4 + 8);
  memset(Storage, 0, sizeof(Storage));
  v9 = 0LL;
  v21[0] = *(_BYTE *)(*(_QWORD *)(v8 + 40) + 10LL);
  result = *(_QWORD *)(v3 + 216);
  v25 = result;
  if ( byte_1C01ED710
    && (*(_BYTE *)(v8 + 400) & 0x10) == 0
    && (result = *(_QWORD *)(v3 + 272), *(_BYTE *)(result + 7) == 0xFF)
    && !*(_BYTE *)(a1 + 1)
    && (result = Ipv6AddressScope(*(__int128 **)(v3 + 24)), (_DWORD)result == 2)
    && v7->DataLength >= 0x28 )
  {
    DataBuffer = (char *)NdisGetDataBuffer(v7, 0x28u, Storage, 4u, 0);
    v12 = DataBuffer[24] == -1;
    v13 = (IN6_ADDR *)(DataBuffer + 8);
    v24 = DataBuffer + 24;
    if ( v12
      || (v13->u.Byte[0] != 0xFE || (DataBuffer[9] & 0xC0) != 0x80)
      && (*((_QWORD *)DataBuffer + 2) != *((_QWORD *)DataBuffer + 4)
       || *(_QWORD *)v13->u.Byte != *((_QWORD *)DataBuffer + 3)) )
    {
      goto LABEL_8;
    }
    NetioAdvanceNetBuffer(v7, 0x28u);
    v14 = v21[0];
    while ( (unsigned __int8)Ipv6pParseTlvOption(v7, v21, &v22) )
    {
      if ( v21[0] == 2 && (*(_DWORD *)(*(_QWORD *)(v8 + 40) + 36LL) & 0x210) == 0x10 )
      {
        v15 = v22;
        if ( v22 != v14 + 2LL )
          break;
        NetioAdvanceNetBuffer(v7, 2u);
        v6 += 2;
        v16 = v15 - 2;
        v22 = v16;
        v9 = (const UCHAR *)NdisGetDataBuffer(v7, v16, v28, 1u, 0);
      }
      else
      {
        v16 = v22;
      }
      NetioAdvanceNetBuffer(v7, v16);
      v6 += v16;
    }
    NetioRetreatNetBuffer(v7, v6, 0);
    v3 = v23;
    v17 = v24;
    if ( v7->DataLength == v6 )
    {
      v18 = IppRedirectPath(v25, *(_QWORD *)(v23 + 208), v24, *(const void **)(v23 + 24), v13);
      if ( v18 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 288), &LockHandle);
        while ( *(_DWORD *)(v8 + 296) )
          ;
        if ( *(_QWORD *)&v13->u.Word[4] != v17[1] || *(_QWORD *)v13->u.Byte != *v17 )
          *(_BYTE *)(v18 + 69) |= 2u;
        updated = IppUpdateNeighbor(v18, v9, 0, 1, 0);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( updated )
          IppFragmentPackets((__int64)&Ipv6Global, updated, v20);
        IppDereferenceNeighbor(v18);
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
