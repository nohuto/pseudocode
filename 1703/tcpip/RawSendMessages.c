/*
 * XREFs of RawSendMessages @ 0x1C009684C
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C0096840 (RawTlProviderSendMessages.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C004E2BC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     RawCleanupEndpoint @ 0x1C007E7C0 (RawCleanupEndpoint.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0096B28 (RawSendMessagesOnPathCreation.c)
 *     InetJoinPathAf @ 0x1C00974F8 (InetJoinPathAf.c)
 *     InetInspectAncillaryData @ 0x1C00975DC (InetInspectAncillaryData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x1C0137318 (RawSendFilterUnderprivilegedMessages.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C0137520 (WPP_SF_qD_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C01375E0 (WPP_SF_qD_SOCKADDR__SOCKADDR_d.c)
 *     InetCreateSendContext @ 0x1C019F454 (InetCreateSendContext.c)
 *     InetValidateLocalAddressAf @ 0x1C019FB90 (InetValidateLocalAddressAf.c)
 */

__int64 __fastcall RawSendMessages(__int64 SpinLock, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // r13
  int v6; // esi
  __int64 v7; // r14
  int v8; // eax
  ADDRESS_FAMILY *v9; // r8
  __int16 v10; // cx
  KSPIN_LOCK v11; // rdx
  int v12; // eax
  int *v13; // rsi
  void *v14; // rax
  int v15; // r8d
  int v16; // ecx
  __int64 v17; // rbx
  ADDRESS_FAMILY *v18; // r12
  unsigned int v19; // ebx
  KSPIN_LOCK v21; // rbx
  int v22; // r9d
  __int64 v23; // rcx
  ADDRESS_FAMILY v24; // cx
  UCHAR v25; // al
  KSPIN_LOCK v26; // rcx
  KSPIN_LOCK v27; // r8
  __int64 v28; // rdx
  int v29; // eax
  int v30; // r8d
  __int64 v31; // rax
  UCHAR v32; // al
  KSPIN_LOCK v33; // rcx
  KSPIN_LOCK v34; // r8
  __int64 v35; // rdx
  int v36; // edx
  int v37; // eax
  int v38; // r8d
  UCHAR v39; // al
  KSPIN_LOCK v40; // rcx
  KSPIN_LOCK v41; // r8
  __int64 v42; // rdx
  int v43; // eax
  int v44; // r8d
  __int64 SendContext; // rcx
  __int64 v46; // rax
  int v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+70h] [rbp-90h]
  KSPIN_LOCK v49; // [rsp+78h] [rbp-88h] BYREF
  KSPIN_LOCK v50; // [rsp+80h] [rbp-80h] BYREF
  __int64 v51; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-50h]
  __int128 v54; // [rsp+C0h] [rbp-40h]
  __int128 v55; // [rsp+D0h] [rbp-30h]
  __int128 v56; // [rsp+E0h] [rbp-20h]
  __int128 v57; // [rsp+F0h] [rbp-10h]
  __int128 v58; // [rsp+100h] [rbp+0h]
  __int128 v59; // [rsp+110h] [rbp+10h] BYREF
  __int128 v60; // [rsp+120h] [rbp+20h] BYREF
  __int128 v61; // [rsp+130h] [rbp+30h] BYREF
  __int128 v62; // [rsp+140h] [rbp+40h] BYREF
  __int128 v63; // [rsp+150h] [rbp+50h] BYREF
  __int128 v64; // [rsp+160h] [rbp+60h] BYREF
  char v65[120]; // [rsp+170h] [rbp+70h] BYREF
  KSPIN_LOCK v66; // [rsp+1E8h] [rbp+E8h]
  KIRQL NewIrql; // [rsp+258h] [rbp+158h] BYREF
  int v68; // [rsp+260h] [rbp+160h]
  ADDRESS_FAMILY *v69; // [rsp+268h] [rbp+168h]

  v2 = 0;
  v49 = 0LL;
  v5 = 0LL;
  v6 = 0;
  v7 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)SpinLock, &NewIrql);
  v8 = *(_DWORD *)(SpinLock + 24);
  if ( (v8 & 2) == 0 )
    goto LABEL_39;
  if ( (v8 & 0x1000) == 0 )
  {
    v6 = RawSendFilterUnderprivilegedMessages(SpinLock, a2);
    if ( v6 < 0 )
      goto LABEL_40;
  }
  v9 = *(ADDRESS_FAMILY **)(a2 + 32);
  v69 = v9;
  if ( !v9 )
  {
    if ( *(_QWORD *)(SpinLock + 208) )
    {
      v21 = *(_QWORD *)(SpinLock + 216);
      v22 = *(_DWORD *)(a2 + 56);
      v49 = v21;
      if ( !v22
        || (v6 = InetInspectAncillaryData(
                   *(_QWORD *)(SpinLock + 88),
                   *(unsigned __int16 *)(v21 + 24),
                   *(_QWORD *)(a2 + 48)),
            v6 >= 0) )
      {
        if ( v21 != *(_QWORD *)(SpinLock + 120) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v21 + 16), 1);
        v23 = *(_QWORD *)(v21 + 40);
        v66 = *(_QWORD *)(SpinLock + 208);
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v21 + 48) + 72LL))(v23, v65);
        v50 = v66;
        if ( *(_QWORD *)(SpinLock + 56) == v21 )
        {
          v5 = *(_QWORD *)(SpinLock + 168);
        }
        else if ( v21 == *(_QWORD *)(SpinLock + 192) )
        {
          v5 = *(_QWORD *)(SpinLock + 184);
        }
        _InterlockedAdd((volatile signed __int32 *)(SpinLock + 16), 1u);
        _InterlockedDecrement((volatile signed __int32 *)(SpinLock + 8));
        v17 = 0LL;
        goto LABEL_22;
      }
LABEL_40:
      _InterlockedDecrement((volatile signed __int32 *)(SpinLock + 8));
      goto LABEL_79;
    }
LABEL_39:
    v6 = -1073741811;
    goto LABEL_40;
  }
  _InterlockedAdd((volatile signed __int32 *)(SpinLock + 16), 1u);
  v10 = *v9;
  v50 = 0LL;
  if ( v10 == 23 )
    v2 = *((_DWORD *)v9 + 6);
  if ( (*(_DWORD *)(SpinLock + 24) & 0x20) == 0 && v10 != 23 && *((_DWORD *)v9 + 1) == -1 )
  {
    v6 = -1073741790;
    v49 = 0LL;
    goto LABEL_48;
  }
  v6 = InetResolveSockAddrToRemoteAddressAndAf(
         (__int64)&RawInetTransport,
         *(_QWORD *)(SpinLock + 96),
         *(_WORD *)(SpinLock + 104),
         *(_QWORD *)(SpinLock + 120),
         (*(_DWORD *)(SpinLock + 24) & 0x10) != 0,
         (__int16 *)v9,
         (__int64 *)&v49,
         &v51);
  if ( v6 < 0 )
  {
    v9 = v69;
LABEL_48:
    _InterlockedDecrement((volatile signed __int32 *)(SpinLock + 8));
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v24 = *v9;
      *(_QWORD *)&v53 = v9;
      v25 = SOCKADDR_SIZE(v24);
      v26 = *(_QWORD *)(SpinLock + 56);
      WORD4(v53) = v25;
      v27 = *(_QWORD *)(SpinLock + 112);
      v59 = v53;
      *(_QWORD *)&v54 = InetFormatLocalSockAddrAtDispatchLevel(v26, v28, v27, 0LL);
      WORD4(v54) = SOCKADDR_SIZE(*(_WORD *)v54);
      v29 = *(_DWORD *)(SpinLock + 64);
      v60 = v54;
      WPP_SF_qD_SOCKADDR__SOCKADDR_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        v30,
        SpinLock,
        v29,
        (__int64)&v60,
        (__int64)&v59,
        v6);
    }
    v17 = 0LL;
    goto LABEL_23;
  }
  if ( *(_QWORD *)(SpinLock + 56) == v49 )
  {
    v5 = *(_QWORD *)(SpinLock + 168);
  }
  else if ( v49 == *(_QWORD *)(SpinLock + 192) )
  {
    v5 = *(_QWORD *)(SpinLock + 184);
  }
  v11 = *(_QWORD *)(SpinLock + 112);
  if ( v11 && *(_DWORD *)(v11 + 24) == 1 )
  {
    v31 = InetValidateLocalAddressAf(*(_QWORD *)(SpinLock + 120), v11, 0LL);
    v9 = 0LL;
    v48 = v31;
    if ( !v31 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(SpinLock + 8));
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
      {
        v18 = v69;
      }
      else
      {
        v18 = v69;
        *(_QWORD *)&v55 = v69;
        v32 = SOCKADDR_SIZE(*v69);
        v33 = *(_QWORD *)(SpinLock + 56);
        WORD4(v55) = v32;
        v34 = *(_QWORD *)(SpinLock + 112);
        v61 = v55;
        *(_QWORD *)&v56 = InetFormatLocalSockAddrAtDispatchLevel(v33, v35, v34, 0LL);
        v36 = SOCKADDR_SIZE(*(_WORD *)v56);
        v37 = *(_DWORD *)(SpinLock + 64);
        WORD4(v56) = v36;
        v62 = v56;
        WPP_SF_qD_SOCKADDR__SOCKADDR_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v36,
          v38,
          SpinLock,
          v37,
          (__int64)&v62,
          (__int64)&v61);
      }
      v17 = 0LL;
      v6 = -1073741503;
      goto LABEL_24;
    }
  }
  else
  {
    v48 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)(SpinLock + 8));
  if ( *(_DWORD *)(a2 + 56) )
  {
    v12 = InetInspectAncillaryData(*(_QWORD *)(SpinLock + 88), *(unsigned __int16 *)(v49 + 24), *(_QWORD *)(a2 + 48));
    v9 = 0LL;
    v6 = v12;
    if ( v12 < 0 )
      goto LABEL_62;
  }
  v13 = *(int **)(SpinLock + 96);
  v68 = *v13;
  if ( v49 != *(_QWORD *)(SpinLock + 56) )
    LODWORD(v13) = 0;
  v14 = (void *)FsbAllocate(RawJoinPathContextPool);
  v7 = (__int64)v14;
  if ( !v14 )
  {
    v6 = -1073741670;
LABEL_62:
    v17 = v48;
    goto LABEL_23;
  }
  memset(v14, 0, 0x50uLL);
  _InterlockedAdd((volatile signed __int32 *)(SpinLock + 16), 1u);
  v15 = v68;
  v16 = v49;
  *(_QWORD *)(v7 + 8) = SpinLock;
  *(_DWORD *)(v7 + 16) = 259;
  v47 = v2;
  v17 = v48;
  v6 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64, __int64, __int64))InetJoinPathAf)(
         v16,
         (_DWORD)v13,
         v15,
         v48,
         0LL,
         scopeid_unspecified.0,
         v51,
         v47,
         v5,
         *(_QWORD *)(a2 + 48),
         *(_DWORD *)(a2 + 56),
         *(_QWORD *)(SpinLock + 88),
         v7,
         (__int64)&v50);
  if ( v6 != 259 && _InterlockedExchangeAdd((volatile signed __int32 *)(SpinLock + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(SpinLock);
  if ( v6 >= 0 )
  {
LABEL_22:
    if ( v6 != 259 )
      goto LABEL_23;
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    while ( *(_DWORD *)(SpinLock + 8) )
      ;
    v6 = *(_DWORD *)(v7 + 16);
    if ( v6 != 259 )
    {
      v50 = *(_QWORD *)v7;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      goto LABEL_23;
    }
    *(_BYTE *)(v7 + 64) |= 1u;
    if ( *(_DWORD *)(SpinLock + 256) == 1 )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = 0LL;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_130a8512dd6c3deb4b1d1091581239e3_Traceguids, SpinLock);
      }
      goto LABEL_76;
    }
    SendContext = InetCreateSendContext(a2);
    if ( !SendContext )
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v7 = 0LL;
LABEL_76:
      v6 = -1073741670;
      goto LABEL_23;
    }
    v46 = v49;
    *(_QWORD *)(v7 + 72) = SendContext;
    *(_QWORD *)(v7 + 40) = v46;
    *(_QWORD *)(v7 + 56) = v17;
    ++*(_DWORD *)(SpinLock + 256);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v6 = 259;
LABEL_79:
    KeLowerIrql(NewIrql);
    return (unsigned int)v6;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v18 = v69;
    *(_QWORD *)&v57 = v69;
    v39 = SOCKADDR_SIZE(*v69);
    v40 = *(_QWORD *)(SpinLock + 56);
    WORD4(v57) = v39;
    v41 = *(_QWORD *)(SpinLock + 112);
    v63 = v57;
    *(_QWORD *)&v58 = InetFormatLocalSockAddrAtDispatchLevel(v40, v42, v41, 0LL);
    WORD4(v58) = SOCKADDR_SIZE(*(_WORD *)v58);
    v43 = *(_DWORD *)(SpinLock + 64);
    v64 = v58;
    WPP_SF_qD_SOCKADDR__SOCKADDR_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12,
      v44,
      SpinLock,
      v43,
      (__int64)&v64,
      (__int64)&v63,
      v6);
    goto LABEL_24;
  }
LABEL_23:
  v18 = v69;
LABEL_24:
  LOBYTE(v9) = v18 == 0LL;
  v19 = RawSendMessagesOnPathCreation(
          (unsigned int)v6,
          SpinLock,
          v9,
          v49,
          v50,
          v17,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          v5,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8));
  KeLowerIrql(NewIrql);
  if ( v7 )
    FsbFree(v7);
  return v19;
}
