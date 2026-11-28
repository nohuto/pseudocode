/*
 * XREFs of RawSendMessages @ 0x1C00657D4
 * Callers:
 *     RawTlProviderSendMessages @ 0x1C00657C0 (RawTlProviderSendMessages.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0010C6C (RtlAcquireReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     RawSendMessagesOnPathCreation @ 0x1C0065A84 (RawSendMessagesOnPathCreation.c)
 *     InetJoinPathAf @ 0x1C0065DA0 (InetJoinPathAf.c)
 *     InetInspectAncillaryData @ 0x1C0065E84 (InetInspectAncillaryData.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0069678 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 *     CarAcquireCacheAwareReference @ 0x1C009B2DC (CarAcquireCacheAwareReference.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     RawSendFilterUnderprivilegedMessages @ 0x1C013E328 (RawSendFilterUnderprivilegedMessages.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C013E52C (WPP_SF_qD_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qD_SOCKADDR__SOCKADDR_d @ 0x1C013E5EC (WPP_SF_qD_SOCKADDR__SOCKADDR_d.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     InetCreateSendContext @ 0x1C01B1C14 (InetCreateSendContext.c)
 *     InetValidateLocalAddressAf @ 0x1C01B2374 (InetValidateLocalAddressAf.c)
 */

__int64 __fastcall RawSendMessages(unsigned __int16 *P, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // r13
  int v6; // esi
  __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  ADDRESS_FAMILY v10; // cx
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdx
  int v14; // eax
  int *v15; // rsi
  void *v16; // rax
  int v17; // r8d
  int v18; // ecx
  __int64 v19; // rbx
  ADDRESS_FAMILY *v20; // rbx
  unsigned int v21; // ebx
  __int64 v23; // rbx
  int v24; // r9d
  __int64 v25; // rcx
  ADDRESS_FAMILY v26; // cx
  UCHAR v27; // al
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rdx
  int v31; // eax
  int v32; // r8d
  __int64 v33; // rax
  ADDRESS_FAMILY v34; // cx
  UCHAR v35; // al
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // rdx
  int v39; // edx
  int v40; // eax
  int v41; // r8d
  UCHAR v42; // al
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 v45; // rdx
  int v46; // eax
  int v47; // r8d
  __int64 SendContext; // rcx
  __int64 v49; // rax
  int v50; // [rsp+38h] [rbp-C8h]
  __int64 v51; // [rsp+70h] [rbp-90h] BYREF
  __int64 v52; // [rsp+78h] [rbp-88h]
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54; // [rsp+88h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int128 v56; // [rsp+B0h] [rbp-50h]
  __int128 v57; // [rsp+C0h] [rbp-40h]
  __int128 v58; // [rsp+D0h] [rbp-30h]
  __int128 v59; // [rsp+E0h] [rbp-20h]
  __int128 v60; // [rsp+F0h] [rbp-10h]
  __int128 v61; // [rsp+100h] [rbp+0h]
  __int128 v62; // [rsp+110h] [rbp+10h] BYREF
  __int128 v63; // [rsp+120h] [rbp+20h] BYREF
  __int128 v64; // [rsp+130h] [rbp+30h] BYREF
  __int128 v65; // [rsp+140h] [rbp+40h] BYREF
  __int128 v66; // [rsp+150h] [rbp+50h] BYREF
  __int128 v67; // [rsp+160h] [rbp+60h] BYREF
  char v68[120]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v69; // [rsp+1E8h] [rbp+E8h]
  KIRQL NewIrql; // [rsp+258h] [rbp+158h] BYREF
  int v71; // [rsp+260h] [rbp+160h]
  ADDRESS_FAMILY *v72; // [rsp+268h] [rbp+168h]

  v2 = 0;
  v51 = 0LL;
  v5 = 0LL;
  v52 = 0LL;
  v6 = 0;
  v7 = 0LL;
  if ( !*(_QWORD *)(a2 + 40) )
    return 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)P, &NewIrql);
  v8 = *((_DWORD *)P + 6);
  if ( (v8 & 2) == 0 )
    goto LABEL_37;
  if ( (v8 & 0x1000) == 0 )
  {
    v6 = RawSendFilterUnderprivilegedMessages(P, a2);
    if ( v6 < 0 )
      goto LABEL_38;
  }
  v9 = *(_QWORD *)(a2 + 32);
  v72 = (ADDRESS_FAMILY *)v9;
  if ( !v9 )
  {
    if ( *((_QWORD *)P + 26) )
    {
      v23 = *((_QWORD *)P + 27);
      v24 = *(_DWORD *)(a2 + 56);
      v51 = v23;
      if ( !v24
        || (v6 = InetInspectAncillaryData(*((_QWORD *)P + 11), *(unsigned __int16 *)(v23 + 24), *(_QWORD *)(a2 + 48)),
            v6 >= 0) )
      {
        if ( v23 != *((_QWORD *)P + 15) )
          CarAcquireCacheAwareReference(*(_QWORD *)(v23 + 16), 1LL);
        v25 = *(_QWORD *)(v23 + 40);
        v69 = *((_QWORD *)P + 26);
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)(v23 + 48) + 72LL))(v25, v68);
        v53 = v69;
        v52 = 0LL;
        if ( *((_QWORD *)P + 7) == v23 )
        {
          v5 = *((_QWORD *)P + 21);
        }
        else if ( v23 == *((_QWORD *)P + 24) )
        {
          v5 = *((_QWORD *)P + 23);
        }
        _InterlockedIncrement((volatile signed __int32 *)P + 4);
        _InterlockedDecrement((volatile signed __int32 *)P + 2);
        v19 = 0LL;
LABEL_22:
        if ( v6 != 259 )
          goto LABEL_23;
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)P, &LockHandle);
        while ( *((_DWORD *)P + 2) )
          ;
        v6 = *(_DWORD *)(v7 + 16);
        if ( v6 != 259 )
        {
          v53 = *(_QWORD *)v7;
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          goto LABEL_23;
        }
        *(_BYTE *)(v7 + 64) |= 1u;
        if ( *((_DWORD *)P + 64) == 1 )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v7 = 0LL;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_c2696dac33d83ed64e225f560d6cb2a9_Traceguids, P);
          }
          goto LABEL_60;
        }
        SendContext = InetCreateSendContext(a2, 0xFFFFFFFFLL);
        if ( !SendContext )
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v7 = 0LL;
LABEL_60:
          v6 = -1073741670;
          goto LABEL_23;
        }
        v49 = v51;
        *(_QWORD *)(v7 + 72) = SendContext;
        *(_QWORD *)(v7 + 40) = v49;
        *(_QWORD *)(v7 + 56) = v19;
        ++*((_DWORD *)P + 64);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v6 = 259;
LABEL_75:
        KeLowerIrql(NewIrql);
        return (unsigned int)v6;
      }
LABEL_38:
      _InterlockedDecrement((volatile signed __int32 *)P + 2);
      goto LABEL_75;
    }
LABEL_37:
    v6 = -1073741811;
    goto LABEL_38;
  }
  _InterlockedIncrement((volatile signed __int32 *)P + 4);
  v10 = *(_WORD *)v9;
  v53 = 0LL;
  if ( v10 == 23 )
    v2 = *(_DWORD *)(v9 + 24);
  if ( (*((_DWORD *)P + 6) & 0x20) == 0 && v10 != 23 && *(_DWORD *)(v9 + 4) == -1 )
  {
    v12 = 0LL;
    v6 = -1073741790;
    v51 = 0LL;
LABEL_46:
    _InterlockedDecrement((volatile signed __int32 *)P + 2);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v26 = *(_WORD *)v9;
      *(_QWORD *)&v56 = v9;
      v27 = SOCKADDR_SIZE(v26);
      v28 = *((_QWORD *)P + 14);
      v29 = *((_QWORD *)P + 7);
      WORD4(v56) = v27;
      v30 = *((_DWORD *)P + 6) >> 4;
      LOBYTE(v30) = (*((_DWORD *)P + 6) & 0x10) != 0;
      v62 = v56;
      *(_QWORD *)&v57 = InetFormatLocalSockAddrAtDispatchLevel(v29, v30, v28, 0LL);
      WORD4(v57) = SOCKADDR_SIZE(*(_WORD *)v57);
      v31 = *((_DWORD *)P + 16);
      v63 = v57;
      WPP_SF_qD_SOCKADDR__SOCKADDR_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10,
        v32,
        (_DWORD)P,
        v31,
        (__int64)&v63,
        (__int64)&v62,
        v6);
    }
    goto LABEL_23;
  }
  v11 = InetResolveSockAddrToRemoteAddressAndAf(
          (unsigned int)&RawInetTransport,
          *((_QWORD *)P + 12),
          P[52],
          *((_QWORD *)P + 15),
          (*((_DWORD *)P + 6) & 0x10) != 0,
          v9,
          (__int64)&v51,
          (__int64)&v54);
  v12 = 0LL;
  v6 = v11;
  if ( v11 < 0 )
  {
    v9 = (__int64)v72;
    goto LABEL_46;
  }
  if ( *((_QWORD *)P + 7) == v51 )
  {
    v5 = *((_QWORD *)P + 21);
  }
  else if ( v51 == *((_QWORD *)P + 24) )
  {
    v5 = *((_QWORD *)P + 23);
  }
  v13 = *((_QWORD *)P + 14);
  if ( v13 && *(_DWORD *)(v13 + 24) == 1 )
  {
    v33 = InetValidateLocalAddressAf(*((_QWORD *)P + 15), v13, 0LL);
    v12 = 0LL;
    v52 = v33;
    if ( !v33 )
    {
      _InterlockedDecrement((volatile signed __int32 *)P + 2);
      v20 = v72;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v34 = *v72;
        *(_QWORD *)&v58 = v72;
        v35 = SOCKADDR_SIZE(v34);
        v36 = *((_QWORD *)P + 14);
        v37 = *((_QWORD *)P + 7);
        WORD4(v58) = v35;
        v38 = *((_DWORD *)P + 6) >> 4;
        LOBYTE(v38) = (*((_DWORD *)P + 6) & 0x10) != 0;
        v64 = v58;
        *(_QWORD *)&v59 = InetFormatLocalSockAddrAtDispatchLevel(v37, v38, v36, 0LL);
        v39 = SOCKADDR_SIZE(*(_WORD *)v59);
        v40 = *((_DWORD *)P + 16);
        WORD4(v59) = v39;
        v65 = v59;
        WPP_SF_qD_SOCKADDR__SOCKADDR_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          v39,
          v41,
          (_DWORD)P,
          v40,
          (__int64)&v65,
          (__int64)&v64);
      }
      v6 = -1073741503;
      goto LABEL_24;
    }
  }
  else
  {
    v52 = 0LL;
  }
  _InterlockedDecrement((volatile signed __int32 *)P + 2);
  if ( *(_DWORD *)(a2 + 56) )
  {
    v14 = InetInspectAncillaryData(*((_QWORD *)P + 11), *(unsigned __int16 *)(v51 + 24), *(_QWORD *)(a2 + 48));
    v12 = 0LL;
    v6 = v14;
    if ( v14 < 0 )
      goto LABEL_23;
  }
  v15 = (int *)*((_QWORD *)P + 12);
  v71 = *v15;
  if ( v51 != *((_QWORD *)P + 7) )
    LODWORD(v15) = 0;
  v16 = (void *)FsbAllocate(RawJoinPathContextPool);
  v7 = (__int64)v16;
  if ( !v16 )
    goto LABEL_60;
  memset(v16, 0, 0x50uLL);
  _InterlockedIncrement((volatile signed __int32 *)P + 4);
  v17 = v71;
  v18 = v51;
  *(_QWORD *)(v7 + 8) = P;
  *(_DWORD *)(v7 + 16) = 259;
  v50 = v2;
  v19 = v52;
  v6 = ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, __int64, _DWORD, __int64, _DWORD, __int64, __int64, _DWORD, __int64, __int64, __int64))InetJoinPathAf)(
         v18,
         (_DWORD)v15,
         v17,
         v52,
         0LL,
         scopeid_unspecified.0,
         v54,
         v50,
         v5,
         *(_QWORD *)(a2 + 48),
         *(_DWORD *)(a2 + 56),
         *((_QWORD *)P + 11),
         v7,
         (__int64)&v53);
  if ( v6 != 259 && _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(P);
  if ( v6 >= 0 )
    goto LABEL_22;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    v20 = v72;
    *(_QWORD *)&v60 = v72;
    v42 = SOCKADDR_SIZE(*v72);
    v43 = *((_QWORD *)P + 14);
    v44 = *((_QWORD *)P + 7);
    WORD4(v60) = v42;
    v45 = *((_DWORD *)P + 6) >> 4;
    LOBYTE(v45) = (*((_DWORD *)P + 6) & 0x10) != 0;
    v66 = v60;
    *(_QWORD *)&v61 = InetFormatLocalSockAddrAtDispatchLevel(v44, v45, v43, 0LL);
    WORD4(v61) = SOCKADDR_SIZE(*(_WORD *)v61);
    v46 = *((_DWORD *)P + 16);
    v67 = v61;
    WPP_SF_qD_SOCKADDR__SOCKADDR_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12,
      v47,
      (_DWORD)P,
      v46,
      (__int64)&v67,
      (__int64)&v66,
      v6);
    goto LABEL_24;
  }
LABEL_23:
  v20 = v72;
LABEL_24:
  LOBYTE(v12) = v20 == 0LL;
  v21 = RawSendMessagesOnPathCreation(
          (unsigned int)v6,
          P,
          v12,
          v51,
          v53,
          v52,
          *(_QWORD *)(a2 + 48),
          *(_DWORD *)(a2 + 56),
          v5,
          *(_QWORD *)(a2 + 40),
          *(_QWORD *)a2,
          *(_QWORD *)(a2 + 8));
  KeLowerIrql(NewIrql);
  if ( v7 )
    FsbFree(v7);
  return v21;
}
