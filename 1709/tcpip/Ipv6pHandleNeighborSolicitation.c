/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C0069760
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C0004EB0 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0005628 (IppCleanupLocalAddress.c)
 *     TtStartTimerEx @ 0x1C001B7D0 (TtStartTimerEx.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C0069724 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C006B000 (Ipv6pSendNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rax
  struct _NET_BUFFER *v5; // rbx
  IN6_ADDR *v6; // r15
  __int64 v7; // r12
  __int64 v8; // r8
  __int64 *v9; // rax
  __int64 v10; // r13
  __int64 v11; // rax
  __int64 result; // rax
  unsigned __int16 v13; // si
  _BYTE *DataBuffer; // rax
  bool v15; // zf
  unsigned int v16; // ecx
  __int64 v17; // rdi
  unsigned __int8 v18; // r15
  _BYTE *v19; // rax
  unsigned __int16 v20; // r14
  unsigned int DataLength; // edx
  ULONG v22; // ebp
  unsigned int v23; // ecx
  ULONG v24; // edx
  unsigned int CurrentMdlOffset; // eax
  IN6_ADDR *v26; // r15
  __int64 v27; // r12
  __int64 v28; // r13
  PVOID v29; // rbp
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // r8
  unsigned __int64 v33; // rcx
  _QWORD *PoolWithTag; // rax
  __int64 v35; // rsi
  unsigned __int64 v36; // rbp
  int v37; // ett
  unsigned int started; // eax
  __int16 Storage; // [rsp+30h] [rbp-A8h] BYREF
  PVOID v40; // [rsp+38h] [rbp-A0h]
  __int64 v41; // [rsp+40h] [rbp-98h]
  _QWORD *v42; // [rsp+48h] [rbp-90h]
  IN6_ADDR *a; // [rsp+50h] [rbp-88h]
  __int64 v44; // [rsp+58h] [rbp-80h]
  __int64 v45; // [rsp+60h] [rbp-78h]
  char *v46; // [rsp+68h] [rbp-70h]
  _BYTE v47[24]; // [rsp+70h] [rbp-68h] BYREF
  _BYTE v48[32]; // [rsp+88h] [rbp-50h] BYREF

  v2 = a2;
  v42 = a2;
  v3 = a2[1];
  v4 = v2[26];
  v5 = *(struct _NET_BUFFER **)(v3 + 8);
  v6 = (IN6_ADDR *)v2[3];
  v7 = v2[27];
  v8 = *(_QWORD *)(v4 + 8);
  v9 = *(__int64 **)(v4 + 16);
  v41 = v8;
  a = v6;
  v44 = v7;
  v10 = *v9;
  memset(v47, 0, sizeof(v47));
  v11 = *(_QWORD *)(v8 + 40);
  v45 = v10;
  v40 = 0LL;
  LOBYTE(Storage) = *(_BYTE *)(v11 + 10);
  result = v2[34];
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || (v13 = 24, v5->DataLength < 0x18) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    return result;
  }
  DataBuffer = NdisGetDataBuffer(v5, 0x18u, v47, 1u, 0);
  v15 = DataBuffer[8] == 0xFF;
  v46 = DataBuffer + 8;
  if ( v15 )
    goto LABEL_42;
  v16 = v5->CurrentMdlOffset + 24;
  if ( v16 >= *(_DWORD *)(v5->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(v5, 0x18u, 0, 0LL);
  }
  else
  {
    v5->DataOffset += 24;
    v5->DataLength -= 24;
    v5->CurrentMdlOffset = v16;
  }
  v17 = v41;
  v18 = Storage;
  while ( 1 )
  {
    Storage = 0;
    if ( v5->DataLength < 2 )
      break;
    v19 = NdisGetDataBuffer(v5, 2u, &Storage, 1u, 0);
    v20 = 8 * (unsigned __int8)v19[1];
    if ( !v20 )
      break;
    DataLength = v5->DataLength;
    v22 = v20;
    if ( v20 > DataLength )
      break;
    if ( *v19 == 1 && (*(_DWORD *)(*(_QWORD *)(v17 + 40) + 36LL) & 0x210) == 0x10 )
    {
      if ( v20 != v18 + 2LL )
        break;
      v23 = v5->CurrentMdlOffset + 2;
      if ( v23 >= *(_DWORD *)(v5->Link.Region + 40) )
      {
        NdisAdvanceNetBufferDataStart(v5, 2u, 0, 0LL);
      }
      else
      {
        v5->DataOffset += 2;
        v5->DataLength = DataLength - 2;
        v5->CurrentMdlOffset = v23;
      }
      v20 -= 2;
      v22 = v20;
      v13 += 2;
      v40 = NdisGetDataBuffer(v5, v20, v48, 1u, 0);
    }
    if ( v22 )
    {
      v24 = v22 + v5->CurrentMdlOffset;
      if ( v24 < *(_DWORD *)(v5->Link.Region + 40) )
      {
        v5->DataOffset += v22;
        v5->DataLength -= v22;
        v5->CurrentMdlOffset = v24;
      }
      else
      {
        NdisAdvanceNetBufferDataStart(v5, v22, 0, 0LL);
      }
    }
    v13 += v20;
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
  v26 = a;
  v27 = v44;
  v28 = v45;
  if ( v5->DataLength != v13 )
    goto LABEL_42;
  if ( IN6_IS_ADDR_UNSPECIFIED(a) )
  {
    v33 = *(_QWORD *)v28 - *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte;
    if ( *(_QWORD *)v28 == *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte )
    {
      v33 = *(unsigned int *)(v28 + 8)
          - (unsigned __int64)*(unsigned int *)&in6addr_solicitednodemulticastprefix.u.Word[4];
      if ( !v33 )
        v33 = *(unsigned __int8 *)(v28 + 12) - (unsigned __int64)in6addr_solicitednodemulticastprefix.u.Byte[12];
    }
    if ( v33 )
      goto LABEL_42;
    v29 = v40;
    if ( v40 )
      goto LABEL_42;
  }
  else
  {
    v29 = v40;
  }
  v30 = IppHandleNeighborSolicitation(v27, v29, v26, v46);
  v31 = v30;
  if ( !v30 )
  {
LABEL_42:
    result = v2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( *(_DWORD *)(v30 + 24) == 1
    || (PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x61613649u), (v35 = (__int64)PoolWithTag) == 0) )
  {
    Ipv6pSendNeighborAdvertisement(v27, 0LL, v26, v31);
  }
  else
  {
    PoolWithTag[5] = v27;
    _InterlockedAdd((volatile signed __int32 *)(v27 + 4), 1u);
    PoolWithTag[6] = v31;
    CarAcquireCacheAwareReference(*(_QWORD *)(v31 + 32), 1LL);
    *(IN6_ADDR *)(v35 + 56) = *v26;
    *(_QWORD *)v35 = 0LL;
    *(_QWORD *)(v35 + 8) = 0LL;
    *(_QWORD *)(v35 + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v35, 0LL, 0LL);
    v36 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    do
      v37 = IppRandomValue;
    while ( v37 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
    started = TtStartTimerEx(*(_QWORD *)(v41 + 712), v35, v36, 1);
    if ( started )
      IppTimerUpdateNextExpirationTick((unsigned int)v36, started);
  }
  if ( *(_DWORD *)(v31 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(v31);
  }
  else
  {
    v32 = *(_QWORD *)(v31 + 32);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v32
                                      + (unsigned int)(*(_DWORD *)(v32 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v32 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(v32 + 24), 0xFFFFFFFFFFFFFFFEuLL) == 2 )
    {
      IppCleanupLocalAddress(v31);
    }
  }
  result = v2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
