/*
 * XREFs of RawSendMessages @ 0x1C0081910
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C0081390 (RawTlProviderSendMessages.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0057F6C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     InetInspectAncillaryData @ 0x1C00817B8 (InetInspectAncillaryData.c)
 *     InetJoinPathAf @ 0x1C0081834 (InetJoinPathAf.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0081C08 (RawSendMessagesOnPathCreation.c)
 *     RawCleanupEndpoint @ 0x1C008256C (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C0138B88 (WPP_SF_qD_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C0138C40 (WPP_SF_qD_SOCKADDR__SOCKADDR_d.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 *     InetCreateSendContext @ 0x1C01959D4 (InetCreateSendContext.c)
 *     InetValidateLocalAddressAf @ 0x1C01960C4 (InetValidateLocalAddressAf.c)
 */

__int64 __fastcall RawSendMessages(__int64 a1, __int64 a2)
{
  int v2; // ebx
  int v5; // esi
  __int64 v6; // r14
  __int64 v7; // r13
  __int16 v8; // ax
  int v9; // edx
  int v10; // eax
  int v11; // r8d
  __int64 v12; // rax
  __int64 v13; // rdx
  unsigned int v14; // r9d
  int v15; // eax
  int *v16; // rsi
  void *v17; // rax
  int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rbx
  unsigned int v21; // ebx
  __int64 v23; // rbx
  unsigned int v24; // r9d
  __int64 v25; // rcx
  __int64 v26; // rax
  ADDRESS_FAMILY v27; // cx
  UCHAR v28; // al
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rdx
  int v32; // eax
  int v33; // r8d
  __int64 v34; // rax
  ADDRESS_FAMILY v35; // cx
  UCHAR v36; // al
  __int64 v37; // rcx
  __int64 v38; // r8
  __int64 v39; // rdx
  int v40; // edx
  int v41; // eax
  int v42; // r8d
  ADDRESS_FAMILY v43; // cx
  UCHAR v44; // al
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rdx
  int v48; // eax
  int v49; // r8d
  __int64 SendContext; // rcx
  __int64 v51; // rax
  int v52; // [rsp+38h] [rbp-C8h]
  __int64 v53; // [rsp+70h] [rbp-90h] BYREF
  __int64 v54; // [rsp+78h] [rbp-88h]
  __int64 v55; // [rsp+80h] [rbp-80h] BYREF
  __int16 *v56; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int128 v58; // [rsp+B0h] [rbp-50h]
  __int128 v59; // [rsp+C0h] [rbp-40h]
  __int128 v60; // [rsp+D0h] [rbp-30h]
  __int128 v61; // [rsp+E0h] [rbp-20h]
  __int128 v62; // [rsp+F0h] [rbp-10h]
  __int128 v63; // [rsp+100h] [rbp+0h]
  __int128 v64; // [rsp+110h] [rbp+10h] BYREF
  __int128 v65; // [rsp+120h] [rbp+20h] BYREF
  __int128 v66; // [rsp+130h] [rbp+30h] BYREF
  __int128 v67; // [rsp+140h] [rbp+40h] BYREF
  __int128 v68; // [rsp+150h] [rbp+50h] BYREF
  __int128 v69; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v70[120]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v71; // [rsp+1E8h] [rbp+E8h]
  KIRQL NewIrql; // [rsp+258h] [rbp+158h] BYREF
  int v73; // [rsp+260h] [rbp+160h]
  __int64 v74; // [rsp+268h] [rbp+168h]

  v2 = 0;
  v53 = 0LL;
  v5 = 0;
  v54 = 0LL;
  v6 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)a1, &NewIrql);
  if ( (*(_DWORD *)(a1 + 24) & 2) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    KeLowerIrql(NewIrql);
    return 3221225485LL;
  }
  v7 = *(_QWORD *)(a2 + 32);
  if ( !v7 )
  {
    if ( !*(_QWORD *)(a1 + 208) )
    {
      v5 = -1073741811;
LABEL_35:
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      goto LABEL_76;
    }
    v23 = *(_QWORD *)(a1 + 216);
    v24 = *(_DWORD *)(a2 + 56);
    v53 = v23;
    if ( v24 )
    {
      v5 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(_WORD *)(v23 + 24), *(_QWORD **)(a2 + 48), v24);
      if ( v5 < 0 )
        goto LABEL_35;
    }
    if ( v23 != *(_QWORD *)(a1 + 120) )
      CarAcquireCacheAwareReference(*(_QWORD *)(v23 + 16), 1);
    v25 = *(_QWORD *)(v23 + 40);
    v71 = *(_QWORD *)(a1 + 208);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v23 + 48) + 72LL))(v25, v70);
    v55 = v71;
    if ( *(_QWORD *)(a1 + 56) == v23 )
    {
      v26 = *(_QWORD *)(a1 + 168);
    }
    else
    {
      if ( v23 != *(_QWORD *)(a1 + 192) )
      {
        v54 = 0LL;
        goto LABEL_44;
      }
      v26 = *(_QWORD *)(a1 + 184);
    }
    v54 = v26;
LABEL_44:
    _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    v20 = 0LL;
    goto LABEL_22;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  v8 = *(_WORD *)v7;
  v55 = 0LL;
  if ( v8 == 23 )
    v2 = *(_DWORD *)(v7 + 24);
  v9 = *(_DWORD *)(a1 + 24);
  if ( (v9 & 0x20) == 0 && v8 != 23 && *(_DWORD *)(v7 + 4) == -1 )
  {
    v11 = 0;
    v5 = -1073741790;
    v53 = 0LL;
LABEL_48:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v27 = *(_WORD *)v7;
      *(_QWORD *)&v58 = v7;
      v28 = SOCKADDR_SIZE(v27);
      v29 = *(_QWORD *)(a1 + 56);
      WORD4(v58) = v28;
      v30 = *(_QWORD *)(a1 + 112);
      v64 = v58;
      *(_QWORD *)&v59 = InetFormatLocalSockAddrAtDispatchLevel(v29, v31, v30, 0LL);
      WORD4(v59) = SOCKADDR_SIZE(*(_WORD *)v59);
      v32 = *(_DWORD *)(a1 + 64);
      v65 = v59;
      WPP_SF_qD_SOCKADDR__SOCKADDR_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        v33,
        a1,
        v32,
        (__int64)&v65,
        (__int64)&v64,
        v5);
    }
    v20 = 0LL;
    goto LABEL_23;
  }
  v10 = InetResolveSockAddrToRemoteAddressAndAf(
          (__int64)&RawInetTransport,
          *(_QWORD *)(a1 + 96),
          *(_WORD *)(a1 + 104),
          *(_QWORD *)(a1 + 120),
          (v9 & 0x10) != 0,
          (__int16 *)v7,
          &v53,
          &v56);
  v11 = 0;
  v5 = v10;
  if ( v10 < 0 )
    goto LABEL_48;
  if ( *(_QWORD *)(a1 + 56) == v53 )
  {
    v12 = *(_QWORD *)(a1 + 168);
  }
  else
  {
    if ( v53 != *(_QWORD *)(a1 + 192) )
    {
      v54 = 0LL;
      goto LABEL_11;
    }
    v12 = *(_QWORD *)(a1 + 184);
  }
  v54 = v12;
LABEL_11:
  v13 = *(_QWORD *)(a1 + 112);
  if ( v13 && *(_DWORD *)(v13 + 24) == 1 )
  {
    v34 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120), v13, 0LL);
    v11 = 0;
    v74 = v34;
    if ( !v34 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v35 = *(_WORD *)v7;
        *(_QWORD *)&v60 = v7;
        v36 = SOCKADDR_SIZE(v35);
        v37 = *(_QWORD *)(a1 + 56);
        WORD4(v60) = v36;
        v38 = *(_QWORD *)(a1 + 112);
        v66 = v60;
        *(_QWORD *)&v61 = InetFormatLocalSockAddrAtDispatchLevel(v37, v39, v38, 0LL);
        v40 = SOCKADDR_SIZE(*(_WORD *)v61);
        v41 = *(_DWORD *)(a1 + 64);
        WORD4(v61) = v40;
        v67 = v61;
        WPP_SF_qD_SOCKADDR__SOCKADDR_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v40,
          v42,
          a1,
          v41,
          (__int64)&v67,
          (__int64)&v66);
      }
      v5 = -1073741503;
      goto LABEL_60;
    }
  }
  else
  {
    v74 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  v14 = *(_DWORD *)(a2 + 56);
  if ( v14 )
  {
    v15 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(_WORD *)(v53 + 24), *(_QWORD **)(a2 + 48), v14);
    v11 = 0;
    v5 = v15;
    if ( v15 < 0 )
    {
LABEL_60:
      v20 = v74;
      goto LABEL_23;
    }
  }
  v16 = *(int **)(a1 + 96);
  v73 = *v16;
  if ( v53 != *(_QWORD *)(a1 + 56) )
    v16 = 0LL;
  v17 = (void *)FsbAllocate(RawJoinPathContextPool, v13);
  v6 = (__int64)v17;
  if ( !v17 )
  {
    v5 = -1073741670;
    goto LABEL_60;
  }
  memset(v17, 0, 0x50uLL);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  v18 = v73;
  v19 = v53;
  *(_QWORD *)(v6 + 8) = a1;
  *(_DWORD *)(v6 + 16) = 259;
  v52 = v2;
  v20 = v74;
  v5 = InetJoinPathAf(
         v19,
         (__int64)v16,
         v18,
         v74,
         0LL,
         scopeid_unspecified.Value,
         (__int64)v56,
         v52,
         v54,
         *(_QWORD *)(a2 + 48),
         *(_DWORD *)(a2 + 56),
         *(_QWORD *)(a1 + 88),
         v6,
         &v55);
  if ( v5 != 259 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a1);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v43 = *(_WORD *)v7;
      *(_QWORD *)&v62 = v7;
      v44 = SOCKADDR_SIZE(v43);
      v45 = *(_QWORD *)(a1 + 56);
      WORD4(v62) = v44;
      v46 = *(_QWORD *)(a1 + 112);
      v68 = v62;
      *(_QWORD *)&v63 = InetFormatLocalSockAddrAtDispatchLevel(v45, v47, v46, 0LL);
      WORD4(v63) = SOCKADDR_SIZE(*(_WORD *)v63);
      v48 = *(_DWORD *)(a1 + 64);
      v69 = v63;
      WPP_SF_qD_SOCKADDR__SOCKADDR_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        v49,
        a1,
        v48,
        (__int64)&v69,
        (__int64)&v68,
        v5);
    }
    goto LABEL_23;
  }
LABEL_22:
  if ( v5 == 259 )
  {
    RtlAcquireWriteLockAtDpcLevel(a1, &LockHandle);
    v5 = *(_DWORD *)(v6 + 16);
    if ( v5 != 259 )
    {
      v55 = *(_QWORD *)v6;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_23;
    }
    *(_BYTE *)(v6 + 64) |= 1u;
    if ( *(_DWORD *)(a1 + 256) == 1 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v6 = 0LL;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_31ee5c7d764432fe9deb72e09fdfa099_Traceguids, a1);
      }
      goto LABEL_73;
    }
    SendContext = InetCreateSendContext(a2);
    if ( !SendContext )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v6 = 0LL;
LABEL_73:
      v5 = -1073741670;
      goto LABEL_23;
    }
    v51 = v53;
    *(_QWORD *)(v6 + 72) = SendContext;
    *(_QWORD *)(v6 + 40) = v51;
    *(_QWORD *)(v6 + 56) = v20;
    ++*(_DWORD *)(a1 + 256);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v5 = 259;
LABEL_76:
    KeLowerIrql(NewIrql);
    return (unsigned int)v5;
  }
LABEL_23:
  LOBYTE(v11) = v7 == 0;
  v21 = RawSendMessagesOnPathCreation(
          v5,
          a1,
          v11,
          v53,
          v55,
          v20,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          v54,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8));
  KeLowerIrql(NewIrql);
  if ( v6 )
    FsbFree(v6);
  return v21;
}
