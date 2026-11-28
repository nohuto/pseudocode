/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00271B0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0028C90 (Ipv6pSendNeighborAdvertisement.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0028EBC (IN6_IS_ADDR_UNSPECIFIED.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     TtStartTimerEx @ 0x1C00294EC (TtStartTimerEx.c)
 *     CarReleaseCacheAwareReference @ 0x1C002A21C (CarReleaseCacheAwareReference.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00643EC (IppDereferenceLocalMulticastAddress.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C00A88AC (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rbx
  IN6_ADDR *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r14
  __int64 *v9; // rax
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 result; // rax
  unsigned __int16 v13; // si
  char *DataBuffer; // rax
  bool v15; // zf
  __int64 v16; // rdi
  unsigned __int16 v17; // r15
  _BYTE *v18; // rax
  unsigned __int16 v19; // bp
  unsigned int v20; // r14d
  unsigned int CurrentMdlOffset; // eax
  IN6_ADDR *v22; // r15
  __int64 v23; // r12
  __int64 v24; // r13
  const UCHAR *v25; // rbp
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // r9
  unsigned __int64 v29; // rcx
  _QWORD *PoolWithTag; // rax
  __int64 v31; // rsi
  unsigned __int64 v32; // rbp
  int v33; // ett
  unsigned int started; // eax
  unsigned __int16 Storage; // [rsp+30h] [rbp-A8h] BYREF
  const UCHAR *v36; // [rsp+38h] [rbp-A0h]
  __int64 v37; // [rsp+40h] [rbp-98h]
  IN6_ADDR *a; // [rsp+48h] [rbp-90h]
  __int64 v39; // [rsp+50h] [rbp-88h]
  _DWORD *v40; // [rsp+58h] [rbp-80h]
  __int64 v41; // [rsp+60h] [rbp-78h]
  _QWORD *v42; // [rsp+68h] [rbp-70h]
  char v43; // [rsp+70h] [rbp-68h] BYREF
  __int64 v44; // [rsp+71h] [rbp-67h]
  __int64 v45; // [rsp+79h] [rbp-5Fh]
  int v46; // [rsp+81h] [rbp-57h]
  __int16 v47; // [rsp+85h] [rbp-53h]
  char v48; // [rsp+87h] [rbp-51h]
  _BYTE v49[32]; // [rsp+88h] [rbp-50h] BYREF

  v2 = a2;
  v42 = a2;
  v3 = a2[1];
  v36 = 0LL;
  v4 = v2[26];
  v5 = *(struct _NET_BUFFER **)(v3 + 8);
  v6 = (IN6_ADDR *)v2[3];
  v7 = v2[27];
  v8 = *(_QWORD *)(v4 + 8);
  v9 = *(__int64 **)(v4 + 16);
  v37 = v8;
  a = v6;
  v41 = v7;
  v10 = *v9;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0;
  v47 = 0;
  v48 = 0;
  v43 = 0;
  v11 = *(_QWORD *)(v8 + 40);
  v39 = v10;
  Storage = *(unsigned __int8 *)(v11 + 10);
  result = v2[34];
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || (v13 = 24, v5->DataLength < 0x18) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    return result;
  }
  DataBuffer = (char *)NdisGetDataBuffer(v5, 0x18u, &v43, 1u, 0);
  v15 = DataBuffer[8] == -1;
  v40 = DataBuffer + 8;
  if ( v15 )
    goto LABEL_34;
  NetioAdvanceNetBuffer(v5, 24LL);
  v16 = v37;
  v17 = Storage;
  while ( 1 )
  {
    Storage = 0;
    if ( v5->DataLength < 2 )
      break;
    v18 = NdisGetDataBuffer(v5, 2u, &Storage, 1u, 0);
    v19 = 8 * (unsigned __int8)v18[1];
    if ( !v19 )
      break;
    v20 = v19;
    if ( v19 > v5->DataLength )
      break;
    if ( *v18 == 1 && (*(_DWORD *)(*(_QWORD *)(v16 + 40) + 40LL) & 0x210) == 0x10 )
    {
      if ( v19 != v17 + 2LL )
        break;
      NetioAdvanceNetBuffer(v5, 2LL);
      v19 -= 2;
      v20 = v19;
      v13 += 2;
      v36 = (const UCHAR *)NdisGetDataBuffer(v5, v19, v49, 1u, 0);
    }
    NetioAdvanceNetBuffer(v5, v20);
    v13 += v19;
  }
  CurrentMdlOffset = v5->CurrentMdlOffset;
  if ( CurrentMdlOffset >= v13 )
  {
    v5->DataOffset -= v13;
    v5->DataLength += v13;
    v5->CurrentMdlOffset = CurrentMdlOffset - v13;
  }
  else
  {
    NdisRetreatNetBufferDataStart(v5, v13, 0, NetioAllocateMdl);
  }
  v2 = v42;
  v22 = a;
  v23 = v41;
  v24 = v39;
  if ( v5->DataLength != v13 )
    goto LABEL_34;
  if ( IN6_IS_ADDR_UNSPECIFIED(a) )
  {
    v29 = *(_QWORD *)v24 - *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    if ( *(_QWORD *)v24 == *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte )
    {
      v29 = *(unsigned int *)(v24 + 8)
          - (unsigned __int64)*(unsigned int *)&in6addr_solicitednodemulticastprefix.u.Word[4];
      if ( !v29 )
        v29 = *(unsigned __int8 *)(v24 + 12) - (unsigned __int64)in6addr_solicitednodemulticastprefix.u.Byte[12];
    }
    if ( v29 )
      goto LABEL_34;
    v25 = v36;
    if ( v36 )
      goto LABEL_34;
  }
  else
  {
    v25 = v36;
  }
  v26 = IppHandleNeighborSolicitation((_LIST_ENTRY *)v23, v25, (const IN_ADDR *)v22, v40);
  v27 = v26;
  if ( !v26 )
  {
LABEL_34:
    result = v2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( *(_DWORD *)(v26 + 24) == 1 )
  {
    v28 = v26;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x61613649u);
    v31 = (__int64)PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag[5] = v23;
      _InterlockedAdd((volatile signed __int32 *)(v23 + 4), 1u);
      PoolWithTag[6] = v27;
      CarAcquireCacheAwareReference(*(_QWORD *)(v27 + 32), 1LL);
      *(IN6_ADDR *)(v31 + 56) = *v22;
      *(_QWORD *)v31 = 0LL;
      *(_QWORD *)(v31 + 8) = 0LL;
      *(_QWORD *)(v31 + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v31, 0LL, 0LL);
      v32 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      do
        v33 = IppRandomValue;
      while ( v33 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
      started = TtStartTimerEx(*(_QWORD *)(v37 + 704), v31, v32, 1);
      if ( started )
        IppTimerUpdateNextExpirationTick((unsigned int)v32, started);
      goto LABEL_23;
    }
    v28 = v27;
  }
  Ipv6pSendNeighborAdvertisement((_LIST_ENTRY *)v23, 0LL, v22, v28);
LABEL_23:
  if ( *(_DWORD *)(v27 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(v27);
  }
  else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v27 + 32)) )
  {
    IppCleanupLocalAddress(v27);
  }
  result = v2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
