/*
 * XREFs of RawSendMessages @ 0x1C009F438
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C009F430 (RawTlProviderSendMessages.c)
 * Callees:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0029D7C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     CarAcquireCacheAwareReference @ 0x1C007A8BC (CarAcquireCacheAwareReference.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     RawSendMessagesOnPathCreation @ 0x1C009F708 (RawSendMessagesOnPathCreation.c)
 *     RawCleanupEndpoint @ 0x1C00A0534 (RawCleanupEndpoint.c)
 *     InetJoinPathAf @ 0x1C00A06A0 (InetJoinPathAf.c)
 *     InetInspectAncillaryData @ 0x1C00A0784 (InetInspectAncillaryData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C0130ACC (WPP_SF_qD_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C0130B84 (WPP_SF_qD_SOCKADDR__SOCKADDR_d.c)
 *     InetCreateSendContext @ 0x1C01861F8 (InetCreateSendContext.c)
 *     InetValidateLocalAddressAf @ 0x1C01868F0 (InetValidateLocalAddressAf.c)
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
  int v14; // eax
  int *v15; // rsi
  void *v16; // rax
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // rbx
  unsigned int v20; // ebx
  __int64 v22; // rbx
  int v23; // r9d
  __int64 v24; // rcx
  __int64 v25; // rax
  ADDRESS_FAMILY v26; // cx
  UCHAR v27; // al
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rdx
  int v31; // eax
  int v32; // r8d
  __int64 v33; // rax
  ADDRESS_FAMILY v34; // cx
  UCHAR v35; // al
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rdx
  int v39; // edx
  int v40; // eax
  int v41; // r8d
  ADDRESS_FAMILY v42; // cx
  UCHAR v43; // al
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // rdx
  int v47; // eax
  int v48; // r8d
  __int64 SendContext; // rcx
  __int64 v50; // rax
  int v51; // [rsp+38h] [rbp-C8h]
  __int64 v52; // [rsp+70h] [rbp-90h] BYREF
  __int64 v53; // [rsp+78h] [rbp-88h]
  __int64 v54; // [rsp+80h] [rbp-80h] BYREF
  __int16 *v55; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int128 v57; // [rsp+B0h] [rbp-50h]
  __int128 v58; // [rsp+C0h] [rbp-40h]
  __int128 v59; // [rsp+D0h] [rbp-30h]
  __int128 v60; // [rsp+E0h] [rbp-20h]
  __int128 v61; // [rsp+F0h] [rbp-10h]
  __int128 v62; // [rsp+100h] [rbp+0h]
  __int128 v63; // [rsp+110h] [rbp+10h] BYREF
  __int128 v64; // [rsp+120h] [rbp+20h] BYREF
  __int128 v65; // [rsp+130h] [rbp+30h] BYREF
  __int128 v66; // [rsp+140h] [rbp+40h] BYREF
  __int128 v67; // [rsp+150h] [rbp+50h] BYREF
  __int128 v68; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v69[120]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v70; // [rsp+1E8h] [rbp+E8h]
  KIRQL NewIrql; // [rsp+258h] [rbp+158h] BYREF
  int v72; // [rsp+260h] [rbp+160h]
  __int64 v73; // [rsp+268h] [rbp+168h]

  v2 = 0;
  v52 = 0LL;
  v5 = 0;
  v53 = 0LL;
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
LABEL_32:
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      goto LABEL_76;
    }
    v22 = *(_QWORD *)(a1 + 216);
    v23 = *(_DWORD *)(a2 + 56);
    v52 = v22;
    if ( v23 )
    {
      v5 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(unsigned __int16 *)(v22 + 24), *(_QWORD *)(a2 + 48));
      if ( v5 < 0 )
        goto LABEL_32;
    }
    if ( v22 != *(_QWORD *)(a1 + 120) )
      CarAcquireCacheAwareReference(*(_QWORD *)(v22 + 16), 1);
    v24 = *(_QWORD *)(v22 + 40);
    v70 = *(_QWORD *)(a1 + 208);
    (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)(v22 + 48) + 72LL))(v24, v69);
    v54 = v70;
    if ( *(_QWORD *)(a1 + 56) == v22 )
    {
      v25 = *(_QWORD *)(a1 + 168);
    }
    else
    {
      if ( v22 != *(_QWORD *)(a1 + 192) )
      {
        v53 = 0LL;
        goto LABEL_41;
      }
      v25 = *(_QWORD *)(a1 + 184);
    }
    v53 = v25;
LABEL_41:
    _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    v19 = 0LL;
    goto LABEL_22;
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  v8 = *(_WORD *)v7;
  v54 = 0LL;
  if ( v8 == 23 )
    v2 = *(_DWORD *)(v7 + 24);
  v9 = *(_DWORD *)(a1 + 24);
  if ( (v9 & 0x20) == 0 && v8 != 23 && *(_DWORD *)(v7 + 4) == -1 )
  {
    v11 = 0;
    v5 = -1073741790;
    v52 = 0LL;
LABEL_45:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v26 = *(_WORD *)v7;
      *(_QWORD *)&v58 = v7;
      v27 = SOCKADDR_SIZE(v26);
      v28 = *(_QWORD *)(a1 + 56);
      WORD4(v58) = v27;
      v29 = *(_QWORD *)(a1 + 112);
      v67 = v58;
      *(_QWORD *)&v59 = InetFormatLocalSockAddrAtDispatchLevel(v28, v30, v29, 0LL);
      WORD4(v59) = SOCKADDR_SIZE(*(_WORD *)v59);
      v31 = *(_DWORD *)(a1 + 64);
      v63 = v59;
      WPP_SF_qD_SOCKADDR__SOCKADDR_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        v32,
        a1,
        v31,
        (__int64)&v63,
        (__int64)&v67,
        v5);
    }
    v19 = 0LL;
    goto LABEL_23;
  }
  v10 = InetResolveSockAddrToRemoteAddressAndAf(
          (__int64)RawInetTransport,
          *(_QWORD *)(a1 + 96),
          *(_WORD *)(a1 + 104),
          *(_QWORD *)(a1 + 120),
          (v9 & 0x10) != 0,
          (__int16 *)v7,
          &v52,
          &v55);
  v11 = 0;
  v5 = v10;
  if ( v10 < 0 )
    goto LABEL_45;
  if ( *(_QWORD *)(a1 + 56) == v52 )
  {
    v12 = *(_QWORD *)(a1 + 168);
  }
  else
  {
    if ( v52 != *(_QWORD *)(a1 + 192) )
    {
      v53 = 0LL;
      goto LABEL_11;
    }
    v12 = *(_QWORD *)(a1 + 184);
  }
  v53 = v12;
LABEL_11:
  v13 = *(_QWORD *)(a1 + 112);
  if ( v13 && *(_DWORD *)(v13 + 24) == 1 )
  {
    v33 = InetValidateLocalAddressAf(*(_QWORD *)(a1 + 120), v13, 0LL);
    v11 = 0;
    v73 = v33;
    if ( !v33 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v34 = *(_WORD *)v7;
        *(_QWORD *)&v62 = v7;
        v35 = SOCKADDR_SIZE(v34);
        v36 = *(_QWORD *)(a1 + 56);
        WORD4(v62) = v35;
        v37 = *(_QWORD *)(a1 + 112);
        v68 = v62;
        *(_QWORD *)&v61 = InetFormatLocalSockAddrAtDispatchLevel(v36, v38, v37, 0LL);
        v39 = SOCKADDR_SIZE(*(_WORD *)v61);
        v40 = *(_DWORD *)(a1 + 64);
        WORD4(v61) = v39;
        v66 = v61;
        WPP_SF_qD_SOCKADDR__SOCKADDR_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v39,
          v41,
          a1,
          v40,
          (__int64)&v66,
          (__int64)&v68);
      }
      v5 = -1073741503;
      goto LABEL_60;
    }
  }
  else
  {
    v73 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( *(_DWORD *)(a2 + 56) )
  {
    v14 = InetInspectAncillaryData(*(_QWORD *)(a1 + 88), *(unsigned __int16 *)(v52 + 24), *(_QWORD *)(a2 + 48));
    v11 = 0;
    v5 = v14;
    if ( v14 < 0 )
    {
LABEL_60:
      v19 = v73;
      goto LABEL_23;
    }
  }
  v15 = *(int **)(a1 + 96);
  v72 = *v15;
  if ( v52 != *(_QWORD *)(a1 + 56) )
    LODWORD(v15) = 0;
  v16 = (void *)FsbAllocate(RawJoinPathContextPool);
  v6 = (__int64)v16;
  if ( !v16 )
  {
    v5 = -1073741670;
    goto LABEL_60;
  }
  memset(v16, 0, 0x50uLL);
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  v17 = v72;
  v18 = v52;
  *(_QWORD *)(v6 + 8) = a1;
  *(_DWORD *)(v6 + 16) = 259;
  v51 = v2;
  v19 = v73;
  v5 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64, __int64, __int64))InetJoinPathAf)(
         v18,
         (_DWORD)v15,
         v17,
         v73,
         0LL,
         scopeid_unspecified.0,
         (__int64)v55,
         v51,
         v53,
         *(_QWORD *)(a2 + 48),
         *(_DWORD *)(a2 + 56),
         *(_QWORD *)(a1 + 88),
         v6,
         (__int64)&v54);
  if ( v5 != 259 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(a1);
  if ( v5 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v42 = *(_WORD *)v7;
      *(_QWORD *)&v57 = v7;
      v43 = SOCKADDR_SIZE(v42);
      v44 = *(_QWORD *)(a1 + 56);
      WORD4(v57) = v43;
      v45 = *(_QWORD *)(a1 + 112);
      v64 = v57;
      *(_QWORD *)&v60 = InetFormatLocalSockAddrAtDispatchLevel(v44, v46, v45, 0LL);
      WORD4(v60) = SOCKADDR_SIZE(*(_WORD *)v60);
      v47 = *(_DWORD *)(a1 + 64);
      v65 = v60;
      WPP_SF_qD_SOCKADDR__SOCKADDR_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        12,
        v48,
        a1,
        v47,
        (__int64)&v65,
        (__int64)&v64,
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
      v54 = *(_QWORD *)v6;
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
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_5ad3657e795aaee054410eb626aef22b_Traceguids, a1);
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
    v50 = v52;
    *(_QWORD *)(v6 + 72) = SendContext;
    *(_QWORD *)(v6 + 40) = v50;
    *(_QWORD *)(v6 + 56) = v19;
    ++*(_DWORD *)(a1 + 256);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v5 = 259;
LABEL_76:
    KeLowerIrql(NewIrql);
    return (unsigned int)v5;
  }
LABEL_23:
  LOBYTE(v11) = v7 == 0;
  v20 = RawSendMessagesOnPathCreation(
          v5,
          a1,
          v11,
          v52,
          v54,
          v19,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          v53,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8));
  KeLowerIrql(NewIrql);
  if ( v6 )
    FsbFree(v6);
  return v20;
}
