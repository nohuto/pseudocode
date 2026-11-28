/*
 * XREFs of IppSendError @ 0x1C002A884
 * Callers:
 *     IppSendErrorListForDiscardReason @ 0x1C002A78C (IppSendErrorListForDiscardReason.c)
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 *     IppSendErrorList @ 0x1C015AFD8 (IppSendErrorList.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C0175C20 (Ipv6pReceiveHopByHopOptions.c)
 *     Ipv6pReceiveRoutingHeader @ 0x1C0175D60 (Ipv6pReceiveRoutingHeader.c)
 *     Ipv6pReceiveFragment @ 0x1C01767A8 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppSendControl @ 0x1C002B0A4 (IppSendControl.c)
 *     IppRateLimitIcmp @ 0x1C002B260 (IppRateLimitIcmp.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C002FDEC (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindPathUnderLock @ 0x1C003701C (IppFindPathUnderLock.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppCleanupNeighbor @ 0x1C00ABD60 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     IppCleanupPathPrimitive @ 0x1C0154EFC (IppCleanupPathPrimitive.c)
 *     WPP_SF_D_IPV4_ @ 0x1C015B068 (WPP_SF_D_IPV4_.c)
 *     WPP_SF_D_IPV6_ @ 0x1C015B0B4 (WPP_SF_D_IPV6_.c)
 */

__int64 __fastcall IppSendError(char a1, __int64 a2, __int64 a3, char a4, char a5, int a6, char a7)
{
  unsigned int v9; // edi
  __int64 v10; // r14
  __int64 v11; // r12
  bool v12; // zf
  bool v13; // bl
  struct _NET_BUFFER *v14; // r15
  TraceLoggingHProvider v15; // rcx
  __int64 result; // rax
  _DWORD *v17; // rax
  __int64 v18; // r15
  signed __int64 v19; // rcx
  signed __int64 v20; // r8
  __int64 v21; // rdx
  int v22; // eax
  __int64 v23; // rsi
  __int64 v24; // r14
  TraceLoggingHProvider v25; // rcx
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  KSPIN_LOCK *v29; // rdi
  __int64 PathUnderLock; // rbx
  unsigned int v31; // ebx
  int v32; // eax
  int v33; // edi
  int *v34; // rsi
  int v35; // ebx
  KIRQL v36; // r14
  int NextHopAndSourceAtDpc; // ebx
  __int64 v38; // rdx
  unsigned int v39; // r12d
  struct _NET_BUFFER *v40; // rbx
  unsigned int DataLength; // ecx
  _BYTE *v42; // rax
  unsigned int v43; // r15d
  unsigned int v44; // ecx
  unsigned int v45; // eax
  int v46; // ebx
  __int64 v47; // r14
  __int64 v48; // rax
  _BYTE *v49; // rsi
  __int64 v50; // rcx
  __int64 v51; // rdx
  __int64 v52; // r9
  __int64 v53; // rcx
  _BYTE *DataBuffer; // rax
  __int64 v55; // rdx
  int v56; // edx
  TraceLoggingHProvider v57; // rcx
  int v58; // edx
  char v59; // al
  int v60; // [rsp+28h] [rbp-D8h]
  char v61; // [rsp+60h] [rbp-A0h]
  KIRQL NewIrql; // [rsp+62h] [rbp-9Eh]
  signed __int64 v64; // [rsp+70h] [rbp-90h]
  unsigned int LockArray_high; // [rsp+70h] [rbp-90h]
  __int64 v67; // [rsp+88h] [rbp-78h]
  __int64 v68; // [rsp+90h] [rbp-70h]
  unsigned int v69; // [rsp+98h] [rbp-68h]
  unsigned int v70; // [rsp+A0h] [rbp-60h]
  __int64 v71; // [rsp+A8h] [rbp-58h]
  char v72[8]; // [rsp+B0h] [rbp-50h] BYREF
  int *v73; // [rsp+B8h] [rbp-48h]
  __int64 v74; // [rsp+C0h] [rbp-40h]
  __int64 v75; // [rsp+C8h] [rbp-38h]
  __int64 v76; // [rsp+D0h] [rbp-30h]
  _QWORD v77[28]; // [rsp+E0h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1C0h] [rbp+C0h] BYREF
  char v79; // [rsp+1D8h] [rbp+D8h] BYREF
  int v80; // [rsp+1D9h] [rbp+D9h]
  __int16 v81; // [rsp+1DDh] [rbp+DDh]
  char v82; // [rsp+1DFh] [rbp+DFh]
  char Storage[24]; // [rsp+1E0h] [rbp+E0h] BYREF

  v9 = 0;
  memset(v77, 0, 216);
  v10 = 0LL;
  v11 = *(_QWORD *)(a3 + 8);
  BYTE1(v77[26]) = a5;
  HIDWORD(v77[26]) = a6;
  LOBYTE(v77[26]) = a4;
  v71 = *(_QWORD *)(v11 + 8);
  v68 = 0LL;
  if ( (*(_BYTE *)(a3 + 176) & 1) != 0 )
    goto LABEL_85;
  v12 = (*(_BYTE *)(a3 + 177) & 0x40) == 0;
  v13 = 0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  v79 = 0;
  v14 = *(struct _NET_BUFFER **)(v11 + 8);
  if ( v12 )
    v9 = *(_DWORD *)(a3 + 48);
  NetioRetreatNetBufferList(v11, v9, 0LL);
  if ( (*(int (__fastcall **)(struct _NET_BUFFER *, __int64, _QWORD, _QWORD))(a2 + 264))(v14, 1LL, 0LL, 0LL) >= 0
    && (v61 == 1 || v61 == 58)
    && v14->DataLength >= 8 )
  {
    DataBuffer = NdisGetDataBuffer(v14, 8u, &v79, 4u, 0);
    if ( DataBuffer )
    {
      if ( v61 == 1 )
        v13 = (unsigned __int8)(*DataBuffer - 3) <= 2u || (unsigned __int8)(*DataBuffer - 11) <= 1u;
      else
        v13 = *DataBuffer >> 7 == 0;
    }
  }
  if ( v9 )
    NetioAdvanceNetBufferList(*(_QWORD *)(a3 + 8), v9);
  if ( v13 )
  {
LABEL_85:
    v15 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_14;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_14;
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 1) == 0 )
      goto LABEL_14;
    v55 = 12LL;
LABEL_141:
    result = WPP_SF_(*((_QWORD *)v15 + 3), v55, &WPP_b8b5df3f0381f8ebf3c0cda9d21dd3b0_Traceguids);
    goto LABEL_14;
  }
  if ( !a7 && ((unsigned int)(*(_DWORD *)(a3 + 248) - 3) <= 1 || (*(_DWORD *)(v11 + 136) & 0x40000000) != 0) )
  {
    v15 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_14;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_14;
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 1) == 0 )
      goto LABEL_14;
    v55 = 13LL;
    goto LABEL_141;
  }
  v77[19] = *(_QWORD *)(a3 + 256);
  v17 = *(_DWORD **)(a3 + 208);
  if ( v17 && *v17 == 1634496585 )
  {
    if ( v17[6] == 1 )
      v10 = *(_QWORD *)(a3 + 208);
    v68 = v10;
  }
  v18 = *(_QWORD *)(*(_QWORD *)(a3 + 216) + 8LL);
  v19 = *(_QWORD *)(v18 + 496);
  do
  {
    LODWORD(v64) = v19;
    v20 = v19;
    if ( HIDWORD(v19) < 0x64 )
    {
      v22 = HIDWORD(v19) + 1;
    }
    else
    {
      v21 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v22 = HIDWORD(v19);
      LODWORD(v64) = (v21 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v21) >> 1)) >> 8;
      if ( (_DWORD)v19 != (_DWORD)v64 )
        v22 = 1;
    }
    HIDWORD(v64) = v22;
    v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v18 + 496), v64, v19);
  }
  while ( v20 != v19 );
  v23 = a2;
  v24 = v68;
  if ( v20 == v64 )
  {
    if ( (int *)a2 == &Ipv4Global )
    {
      v25 = WPP_GLOBAL_Control;
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
        goto LABEL_14;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
        goto LABEL_14;
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) == 0 )
        goto LABEL_14;
      v56 = 14;
      goto LABEL_106;
    }
    v57 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_14;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
      goto LABEL_14;
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) == 0 )
      goto LABEL_14;
    v58 = 15;
    goto LABEL_111;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD))(a2 + 176))(v77[19]) )
    goto LABEL_130;
  if ( v68 && v18 != *(_QWORD *)(v68 + 8) )
  {
    v24 = 0LL;
    v68 = 0LL;
  }
  v26 = (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v18 + 120LL) + 168LL))(v77[19]) << 28;
  if ( v26 >> 28 <= 1 )
  {
    v27 = *(_DWORD *)(v18 + 8);
  }
  else if ( v26 >> 28 < 0xE )
  {
    v27 = *(_DWORD *)(v18 + 4LL * (v26 >> 28) + 760) & 0xFFFFFFF;
  }
  else
  {
    v27 = **(_DWORD **)v18;
  }
  v73 = *(int **)v18;
  v28 = (v26 ^ v27) & 0xFFFFFFF ^ v26;
  v75 = v77[19];
  v70 = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v73 + 15) + 16LL) + 6LL);
  v29 = (KSPIN_LOCK *)(v73 + 192);
  v69 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          v77[19],
          *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)v73 + 15) + 16LL) + 6LL)) | 0x80000000;
  NewIrql = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v67 = ((v73[194] & LockArray_high) + 1LL) << 6;
  _InterlockedAdd((int *)((char *)v73 + v67 + 768), 1u);
  if ( !KeTestSpinLock((PKSPIN_LOCK)v73 + 96) )
  {
    _InterlockedDecrement((volatile signed __int32 *)((char *)v29 + v67));
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v29, &LockHandle);
    _InterlockedAdd((volatile signed __int32 *)((char *)v29 + v67), 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  PathUnderLock = IppFindPathUnderLock(v73, v69, v75, v28, v18, v24, v70);
  _InterlockedDecrement(&v73[16 * (LockArray_high & v73[194]) + 208]);
  KeLowerIrql(NewIrql);
  v77[4] = PathUnderLock;
  if ( !PathUnderLock )
  {
    v31 = (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v18 + 120LL) + 168LL))(v77[19]) << 28;
    if ( v31 >> 28 <= 1 )
    {
      v32 = *(_DWORD *)(v18 + 8);
    }
    else if ( v31 >> 28 < 0xE )
    {
      v32 = *(_DWORD *)(v18 + 4LL * (v31 >> 28) + 760) & 0xFFFFFFF;
    }
    else
    {
      v32 = **(_DWORD **)v18;
    }
    v33 = v77[19];
    v34 = *(int **)v18;
    v35 = (v31 ^ v32) & 0xFFFFFFF ^ v31;
    v36 = KfRaiseIrql(2u);
    NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc((_DWORD)v34, v18, v33, v35, v68);
    KeLowerIrql(v36);
    v23 = a2;
    if ( NextHopAndSourceAtDpc >= 0 )
    {
      v77[5] = v74;
      v77[15] = v76;
      goto LABEL_47;
    }
LABEL_130:
    if ( (int *)v23 == &Ipv4Global )
    {
      v25 = WPP_GLOBAL_Control;
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
        goto LABEL_14;
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
        goto LABEL_14;
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 0x40) == 0 )
        goto LABEL_14;
      v56 = 18;
LABEL_106:
      result = WPP_SF_D_IPV4_(
                 *((_QWORD *)v25 + 3),
                 v56,
                 (unsigned int)&WPP_b8b5df3f0381f8ebf3c0cda9d21dd3b0_Traceguids,
                 *(_DWORD *)(v18 + 8),
                 v77[19]);
LABEL_14:
      *(_DWORD *)(v11 + 140) = -1073741285;
      return result;
    }
    v57 = WPP_GLOBAL_Control;
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control )
      goto LABEL_14;
    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u )
      goto LABEL_14;
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x40) == 0 )
      goto LABEL_14;
    v58 = 19;
LABEL_111:
    result = WPP_SF_D_IPV6_(
               *((_QWORD *)v57 + 3),
               v58,
               (unsigned int)&WPP_b8b5df3f0381f8ebf3c0cda9d21dd3b0_Traceguids,
               *(_DWORD *)(v18 + 8),
               v77[19]);
    goto LABEL_14;
  }
  if ( (unsigned __int8)IppRateLimitIcmp(PathUnderLock) )
  {
    if ( (int *)a2 == &Ipv4Global )
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          result = WPP_SF_D_IPV4_(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     16,
                     (unsigned int)&WPP_b8b5df3f0381f8ebf3c0cda9d21dd3b0_Traceguids,
                     *(_DWORD *)(v18 + 8),
                     v77[19]);
      }
    }
    else
    {
      result = (__int64)&WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 0x40) != 0 )
          result = WPP_SF_D_IPV6_(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     17,
                     (unsigned int)&WPP_b8b5df3f0381f8ebf3c0cda9d21dd3b0_Traceguids,
                     *(_DWORD *)(v18 + 8),
                     v77[19]);
      }
    }
    *(_DWORD *)(v11 + 140) = -1073741285;
    goto LABEL_65;
  }
LABEL_47:
  if ( (*(_BYTE *)(a3 + 177) & 0x40) != 0 )
  {
    v39 = 0;
  }
  else
  {
    NetioRetreatNetBufferList(v11, *(unsigned int *)(a3 + 48), 0LL);
    v39 = *(_DWORD *)(a3 + 48);
    *(_DWORD *)(a3 + 48) = 0;
  }
  v40 = *(struct _NET_BUFFER **)(*(_QWORD *)(a3 + 8) + 8LL);
  DataLength = v40->DataLength;
  if ( (int *)v23 != &Ipv4Global )
  {
    v43 = 40;
    if ( DataLength >= 0x28 )
      goto LABEL_54;
LABEL_84:
    v43 = 0;
    goto LABEL_57;
  }
  if ( !v39 || DataLength < 0x14 )
    goto LABEL_84;
  v42 = NdisGetDataBuffer(v40, 0x14u, Storage, 4u, 0);
  if ( !v42 )
  {
    DataLength = v40->DataLength;
    goto LABEL_84;
  }
  v43 = (unsigned __int8)(4 * (*v42 & 0xF));
LABEL_54:
  v44 = v39;
  v38 = v40->DataLength - v39;
  if ( *(char *)(a3 + 177) < 0 )
    v44 = v43;
  DataLength = v38 + v44;
LABEL_57:
  v45 = *(_DWORD *)(v23 + 68);
  v46 = *(unsigned __int16 *)(v23 + 42);
  if ( DataLength < v45 )
    v45 = DataLength;
  v47 = v45;
  if ( _InterlockedIncrement(&dword_1C01BF580) > 1000
    || (LOBYTE(v60) = 0,
        v48 = NetioAllocateAndReferenceNetBufferAndNetBufferList(IppCompleteIcmpErrorChain, 0LL, 0LL, 0LL, 0, v60),
        (v77[0] = v48) == 0LL) )
  {
    _InterlockedDecrement(&dword_1C01BF580);
LABEL_121:
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 1) != 0 )
        result = WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 20LL, &WPP_b8b5df3f0381f8ebf3c0cda9d21dd3b0_Traceguids);
    }
    goto LABEL_65;
  }
  if ( (int)NetioRetreatNetBufferList(v48, (unsigned int)v47, (unsigned int)(v46 + 24)) < 0 )
  {
    NetioDereferenceNetBufferList(v77[0], 0LL);
    v77[0] = 0LL;
    goto LABEL_121;
  }
  v49 = NdisGetDataBuffer(*(PNET_BUFFER *)(v77[0] + 8LL), v47, 0LL, 1u, 0);
  if ( *(char *)(a3 + 177) < 0 )
  {
    RtlCopyMdlToBuffer(*(_QWORD *)(v71 + 32), *(unsigned int *)(v71 + 40), v49, v43, v72);
    NetioAdvanceNetBuffer(v71, v39);
    RtlCopyMdlToBuffer(*(_QWORD *)(v71 + 32), *(unsigned int *)(v71 + 40), &v49[v43], v47 - v43, v72);
    v51 = a2;
    v59 = *(_BYTE *)(a3 + 44);
    if ( (int *)a2 == &Ipv4Global )
      v49[9] = v59;
    else
      v49[6] = v59;
  }
  else
  {
    RtlCopyMdlToBuffer(*(_QWORD *)(v71 + 32), *(unsigned int *)(v71 + 40), v49, (unsigned int)v47, v72);
    v51 = a2;
  }
  LOBYTE(v50) = a1;
  result = IppSendControl(v50, v51, v77);
LABEL_65:
  v52 = v77[4];
  if ( v77[4] )
  {
    v38 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(v77[4] + 148LL) = (v38 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v38) >> 1)) >> 8;
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v52 + 144), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
      result = IppCleanupPathPrimitive(v52);
  }
  v53 = v77[5];
  if ( v77[5] )
  {
    result = *(unsigned int *)v77[5];
    if ( (_DWORD)result == 1634496585 )
    {
      result = IppDereferenceLocalAddress();
    }
    else if ( (_DWORD)result == 1701736521 )
    {
      if ( *(_DWORD *)(v77[5] + 4LL) == 2 && (*(_BYTE *)(v77[5] + 69LL) & 9) == 8 )
      {
        _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v77[5] + 8LL) + 308LL), 1u);
        v38 = *(_QWORD *)(*(_QWORD *)(v53 + 8) + 328LL);
        _InterlockedAdd((volatile signed __int32 *)(v38 + 56), 1u);
      }
      result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v53 + 4), 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        result = IppCleanupNeighbor(v53, v38);
    }
  }
  if ( v77[15] )
    return IppDereferenceLocalAddress();
  return result;
}
