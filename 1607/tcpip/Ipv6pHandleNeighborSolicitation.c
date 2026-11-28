/*
 * XREFs of Ipv6pHandleNeighborSolicitation @ 0x1C002242C
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C001BB74 (IppDereferenceLocalMulticastAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0022920 (Ipv6pSendNeighborAdvertisement.c)
 *     TtStartTimerEx @ 0x1C0022D00 (TtStartTimerEx.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C0022F5C (IppTimerUpdateNextExpirationTick.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IN6_IS_ADDR_UNSPECIFIED @ 0x1C00576A4 (IN6_IS_ADDR_UNSPECIFIED.c)
 *     CarReleaseCacheAwareReference @ 0x1C0065AF4 (CarReleaseCacheAwareReference.c)
 *     IppCleanupLocalAddress @ 0x1C00B2B70 (IppCleanupLocalAddress.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C011D040 (EvaluateCurrentState.c)
 *     RtlReleaseWriteLockFromDpcLevel @ 0x1C013794C (RtlReleaseWriteLockFromDpcLevel.c)
 */

__int64 __fastcall Ipv6pHandleNeighborSolicitation(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rdi
  __int64 v3; // rdx
  __int64 v5; // rax
  struct _NET_BUFFER *v6; // rbx
  IN6_ADDR *v7; // r15
  __int64 v8; // r13
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 v11; // r12
  __int64 v12; // rax
  __int64 result; // rax
  unsigned __int16 v14; // r14
  __int64 v15; // rdi
  unsigned __int16 v16; // r15
  _BYTE *DataBuffer; // rax
  unsigned __int16 v18; // si
  unsigned int v19; // r12d
  unsigned int CurrentMdlOffset; // eax
  IN6_ADDR *v21; // r15
  __int64 v22; // r13
  PVOID v23; // r12
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // r9
  _QWORD *PoolWithTag; // rax
  _QWORD *v28; // rsi
  unsigned __int64 v29; // r14
  int v30; // eax
  __int64 v31; // r15
  int v32; // ett
  unsigned int started; // eax
  __int64 v34; // rcx
  unsigned __int16 v35; // [rsp+38h] [rbp-69h] BYREF
  PVOID v36; // [rsp+40h] [rbp-61h]
  __int64 v37; // [rsp+48h] [rbp-59h]
  _QWORD *v38; // [rsp+50h] [rbp-51h]
  IN6_ADDR *a; // [rsp+58h] [rbp-49h]
  __int64 v40; // [rsp+60h] [rbp-41h]
  __int64 v41; // [rsp+68h] [rbp-39h]
  _BYTE *v42; // [rsp+70h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+78h] [rbp-29h] BYREF
  char Storage; // [rsp+90h] [rbp-11h] BYREF
  __int64 v45; // [rsp+91h] [rbp-10h]
  __int64 v46; // [rsp+99h] [rbp-8h]
  int v47; // [rsp+A1h] [rbp+0h]
  __int16 v48; // [rsp+A5h] [rbp+4h]
  char v49; // [rsp+A7h] [rbp+6h]
  _BYTE v50[32]; // [rsp+A8h] [rbp+7h] BYREF

  v2 = a2;
  v38 = a2;
  v3 = a2[1];
  v36 = 0LL;
  v5 = v2[26];
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  v7 = (IN6_ADDR *)v2[3];
  v8 = v2[27];
  v9 = *(_QWORD *)(v5 + 8);
  v10 = *(__int64 **)(v5 + 16);
  v37 = v9;
  a = v7;
  v40 = v8;
  v11 = *v10;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0;
  v48 = 0;
  v49 = 0;
  Storage = 0;
  v12 = *(_QWORD *)(v9 + 40);
  v41 = v11;
  v35 = *(unsigned __int8 *)(v12 + 10);
  result = v2[34];
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || (v14 = 24, v6->DataLength < 0x18) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
    return result;
  }
  v42 = (char *)NdisGetDataBuffer(v6, 0x18u, &Storage, 1u, 0) + 8;
  if ( *v42 == 0xFF )
    goto LABEL_6;
  NetioAdvanceNetBuffer(v6, 24LL);
  v15 = v37;
  v16 = v35;
  while ( 1 )
  {
    v35 = 0;
    if ( v6->DataLength < 2 )
      break;
    DataBuffer = NdisGetDataBuffer(v6, 2u, &v35, 1u, 0);
    v18 = 8 * (unsigned __int8)DataBuffer[1];
    if ( !v18 )
      break;
    v19 = v18;
    if ( v18 > v6->DataLength )
      break;
    if ( *DataBuffer == 1 && (*(_DWORD *)(*(_QWORD *)(v15 + 40) + 40LL) & 0x210) == 0x10 )
    {
      if ( v18 != v16 + 2LL )
        break;
      NetioAdvanceNetBuffer(v6, 2LL);
      v18 -= 2;
      v14 += 2;
      v19 = v18;
      v36 = NdisGetDataBuffer(v6, v18, v50, 1u, 0);
    }
    NetioAdvanceNetBuffer(v6, v19);
    v14 += v18;
  }
  CurrentMdlOffset = v6->CurrentMdlOffset;
  if ( CurrentMdlOffset < v14 )
  {
    NdisRetreatNetBufferDataStart(v6, v14, 0, NetioAllocateMdl);
  }
  else
  {
    v6->DataOffset -= v14;
    v6->DataLength += v14;
    v6->CurrentMdlOffset = CurrentMdlOffset - v14;
  }
  v2 = v38;
  v21 = a;
  v22 = v40;
  if ( v6->DataLength != v14 )
    goto LABEL_6;
  if ( IN6_IS_ADDR_UNSPECIFIED(a) )
  {
    if ( *(_QWORD *)v41 != *(_QWORD *)in6addr_solicitednodemulticastprefix.u.Byte )
      goto LABEL_6;
    if ( *(_DWORD *)(v41 + 8) != *(_DWORD *)&in6addr_solicitednodemulticastprefix.u.Word[4] )
      goto LABEL_6;
    if ( *(_BYTE *)(v41 + 12) != in6addr_solicitednodemulticastprefix.u.Byte[12] )
      goto LABEL_6;
    v23 = v36;
    if ( v36 )
      goto LABEL_6;
  }
  else
  {
    v23 = v36;
  }
  v24 = IppHandleNeighborSolicitation(v22, v23, v21, v42);
  v25 = v24;
  if ( !v24 )
  {
LABEL_6:
    result = v2[1];
    *(_DWORD *)(result + 140) = -1073741285;
    return result;
  }
  if ( *(_DWORD *)(v24 + 24) == 1 )
  {
    v26 = v24;
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x61613649u);
    v28 = PoolWithTag;
    if ( PoolWithTag )
    {
      PoolWithTag[5] = v22;
      _InterlockedIncrement((volatile signed __int32 *)(v22 + 4));
      PoolWithTag[6] = v25;
      CarAcquireCacheAwareReference(*(_QWORD *)(v25 + 32), 1);
      *(IN6_ADDR *)(v28 + 7) = *v21;
      *v28 = 0LL;
      v28[1] = 0LL;
      v28[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v28, 0LL, 0LL);
      v29 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      v30 = EvaluateCurrentState(&g_Feature_106928441_62572831_FeatureDescriptorDetails);
      v31 = v37;
      if ( v30 )
        RtlAcquireWriteLockAtDpcLevel(v37 + 384, &v43);
      do
        v32 = IppRandomValue;
      while ( v32 != _InterlockedCompareExchange(&IppRandomValue, 1664525 * IppRandomValue + 1013904223, IppRandomValue) );
      started = TtStartTimerEx(*(_QWORD *)(v31 + 712), v28, (unsigned int)v29, 1LL);
      if ( started )
        IppTimerUpdateNextExpirationTick((unsigned int)v29, started);
      if ( (unsigned int)EvaluateCurrentState(&g_Feature_106928441_62572831_FeatureDescriptorDetails) )
        RtlReleaseWriteLockFromDpcLevel(v34, &v43);
      goto LABEL_40;
    }
    v26 = v25;
  }
  Ipv6pSendNeighborAdvertisement(v22, 0LL, v21, v26);
LABEL_40:
  if ( *(_DWORD *)(v25 + 24) == 3 )
  {
    IppDereferenceLocalMulticastAddress(v25);
  }
  else if ( (unsigned __int8)CarReleaseCacheAwareReference(*(_QWORD *)(v25 + 32)) )
  {
    IppCleanupLocalAddress(v25);
  }
  result = v2[1];
  *(_DWORD *)(result + 140) = 0;
  return result;
}
