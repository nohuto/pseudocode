/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C0055878
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C0056610 (InetInspectConnectComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00BD490 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     TcbDenyOffload @ 0x1C012C9D0 (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C012CA1C (TcbEnableOffload.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0142580 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned __int16 v9; // r15
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  int IsLayerEmpty; // eax
  __int64 v14; // r8
  char v15; // r14
  int v16; // eax
  KSPIN_LOCK v17; // rcx
  bool v18; // zf
  unsigned int *v20; // rcx
  __int64 v21; // rsi
  int v22; // eax
  KSPIN_LOCK v23; // rcx
  KSPIN_LOCK v24; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v26; // rax
  __int64 v27; // rsi
  __int64 v28; // r14
  struct _KEVENT *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v34; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v35; // [rsp+B8h] [rbp-78h]
  void *v36; // [rsp+C0h] [rbp-70h]
  int v37; // [rsp+C8h] [rbp-68h] BYREF
  unsigned int *v38; // [rsp+D0h] [rbp-60h]
  int v39; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+E0h] [rbp-50h]
  unsigned int *v41; // [rsp+E8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v42; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-28h] BYREF
  int v44[10]; // [rsp+120h] [rbp-10h] BYREF

  v41 = a4;
  *a7 = 0;
  v32 = *(_BYTE *)(a2 + 24);
  if ( *(_WORD *)(SpinLock + 40) == 2 )
  {
    v34 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C01E5A20;
    v9 = 48;
    v35 = 20;
    v36 = &unk_1C01A9A78;
    v20 = **(unsigned int ***)(a2 + 16);
    v39 = 3;
    v37 = 3;
    LODWORD(v40) = _byteswap_ulong(*v20);
    LODWORD(v38) = _byteswap_ulong(*a4);
  }
  else
  {
    v38 = a4;
    v34 = 54;
    v35 = 22;
    v9 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C01E5A44;
    v39 = 11;
    v36 = &unk_1C01A9AD2;
    v10 = *(__int64 **)(a2 + 16);
    v37 = 11;
    v40 = *v10;
  }
  v11 = *(_DWORD *)(SpinLock + 36);
  if ( (v11 & 0x10000) != 0 && ((v11 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    v24 = *(_QWORD *)(SpinLock + 432);
    if ( !v24 )
    {
      v44[0] = 4097;
      LODWORD(v21) = WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
      return (unsigned int)v21;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v24);
    v26 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 368));
    v27 = v26;
    if ( v26 )
    {
      v28 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v26 + 432));
      if ( v28 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v27, &v42);
        while ( *(_DWORD *)(v27 + 8) )
          ;
        v29 = *(struct _KEVENT **)(v28 + 400);
        *(_QWORD *)(v28 + 384) = *(_QWORD *)(SpinLock + 72);
        if ( v29 )
          KeSetEvent(v29, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v42);
      }
      KfdAleReleaseFlowHandleForFlow(v27);
    }
  }
  if ( *(_DWORD *)(SpinLock + 24) == 6 && (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
  {
    v12 = *(_QWORD *)(*(_QWORD *)(SpinLock + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 36));
    if ( (*(_DWORD *)(SpinLock + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v34);
  v15 = IsLayerEmpty;
  if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(v35) )
  {
    v16 = *(_DWORD *)(SpinLock + 32);
    v17 = *(_QWORD *)(SpinLock + 320);
    if ( (v16 & 0x40000) != 0 )
    {
      TcbDenyOffload(v17);
    }
    else if ( (v16 & 0x80000) != 0 )
    {
      TcbEnableOffload(v17);
    }
    v18 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
    *(_DWORD *)(SpinLock + 28) = a6;
    if ( !v18 || (v30 = InitializeEndpointContextFromParentContext(SpinLock), LODWORD(v21) = v30, !v30) )
    {
      *(_WORD *)(SpinLock + 400) = v9;
      KfdGetLayerCacheEpoch(v9, SpinLock + 376, v14);
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
      return 0LL;
    }
  }
  else if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
         || (v31 = InitializeEndpointContextFromParentContext(SpinLock), LODWORD(v21) = v31, !v31) )
  {
    *(_WORD *)(SpinLock + 400) = v9;
    KfdGetLayerCacheEpoch(v9, SpinLock + 376, v14);
    v21 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v34,
            (_DWORD)v36,
            6,
            a2,
            (__int64)&v39,
            a3,
            v32,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v41,
            (__int64)&v37,
            a5,
            1,
            0LL,
            0LL,
            0,
            a6,
            0LL,
            v15,
            (__int64)a7,
            (__int64)v44);
    if ( !v21 )
    {
      v22 = *(_DWORD *)(SpinLock + 32);
      v23 = *(_QWORD *)(SpinLock + 320);
      if ( (v22 & 0x40000) != 0 )
      {
        TcbDenyOffload(v23);
      }
      else if ( (v22 & 0x80000) != 0 )
      {
        TcbEnableOffload(v23);
      }
      *(_DWORD *)(SpinLock + 28) = a6;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *(_DWORD *)(SpinLock + 8) )
        ;
      _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
      if ( *a7 )
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x100u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
    }
  }
  return (unsigned int)v21;
}
