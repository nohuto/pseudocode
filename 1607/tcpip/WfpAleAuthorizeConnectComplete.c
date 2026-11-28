/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C001841C
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0017868 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C0118690 (InetInspectConnectComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0018740 (WfpAlepFlowEstablishedNotification.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00C33C8 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcbDenyOffload @ 0x1C012E6C0 (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C012E708 (TcbEnableOffload.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0143810 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        PKSPIN_LOCK SpinLock,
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
  __int64 v14; // rdx
  char v15; // r14
  int v16; // eax
  KSPIN_LOCK v17; // rcx
  bool v18; // zf
  unsigned int *v20; // rcx
  __int64 v21; // rsi
  int v22; // eax
  KSPIN_LOCK v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 OriginalRedirectRecordInList; // r14
  struct _KEVENT *v28; // rcx
  char v29; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v31; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v32; // [rsp+B8h] [rbp-78h]
  void *v33; // [rsp+C0h] [rbp-70h]
  int v34; // [rsp+C8h] [rbp-68h] BYREF
  unsigned int *v35; // [rsp+D0h] [rbp-60h]
  int v36; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-50h]
  unsigned int *v38; // [rsp+E8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+108h] [rbp-28h] BYREF
  int v41[10]; // [rsp+120h] [rbp-10h] BYREF

  v38 = a4;
  *a7 = 0;
  v29 = *(_BYTE *)(a2 + 24);
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v31 = 52;
    SpinLock[32] = (KSPIN_LOCK)&dword_1C01D0890;
    v9 = 48;
    v32 = 20;
    v33 = &unk_1C019F2D0;
    v20 = **(unsigned int ***)(a2 + 16);
    v36 = 3;
    v34 = 3;
    LODWORD(v37) = _byteswap_ulong(*v20);
    LODWORD(v35) = _byteswap_ulong(*a4);
  }
  else
  {
    v35 = a4;
    v31 = 54;
    v32 = 22;
    v9 = 50;
    SpinLock[32] = (KSPIN_LOCK)&dword_1C01D08B4;
    v36 = 11;
    v33 = &unk_1C019F320;
    v10 = *(__int64 **)(a2 + 16);
    v34 = 11;
    v37 = *v10;
  }
  v11 = *((_DWORD *)SpinLock + 9);
  if ( (v11 & 0x10000) != 0 && ((v11 & 0x2000) == 0 || (SpinLock[4] & 0x1000000) == 0) )
  {
    if ( !SpinLock[52] )
    {
      v41[0] = 4097;
      LODWORD(v21) = WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
      return (unsigned int)v21;
    }
    v24 = ((__int64 (*)(void))AleFindOriginalRedirectRecordInList)();
    v25 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(v24 + 352));
    v26 = v25;
    if ( v25 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v25 + 416));
      if ( OriginalRedirectRecordInList )
      {
        RtlAcquireWriteLock(v26, &v39);
        *(_QWORD *)(OriginalRedirectRecordInList + 368) = SpinLock[9];
        v28 = *(struct _KEVENT **)(OriginalRedirectRecordInList + 384);
        if ( v28 )
          KeSetEvent(v28, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v39);
      }
      KfdAleReleaseFlowHandleForFlow(v26);
    }
  }
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    v12 = *(_QWORD *)(SpinLock[40] + 24);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 36));
    if ( (*((_DWORD *)SpinLock + 9) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v31);
  v15 = IsLayerEmpty;
  if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(v32) )
  {
    v16 = *((_DWORD *)SpinLock + 8);
    v17 = SpinLock[40];
    if ( (v16 & 0x40000) != 0 )
    {
      TcbDenyOffload(v17);
    }
    else if ( (v16 & 0x80000) != 0 )
    {
      TcbEnableOffload(v17);
    }
    v18 = (SpinLock[4] & 0x200) == 0;
    *((_DWORD *)SpinLock + 7) = a6;
    if ( !v18 || (v21 = InitializeEndpointContextFromParentContext(SpinLock, v14)) == 0 )
    {
      *((_WORD *)SpinLock + 192) = v9;
      KfdGetLayerCacheEpoch(v9, SpinLock + 47);
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x20u);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock[32]);
      return 0LL;
    }
  }
  else if ( (SpinLock[4] & 0x200) != 0 || (v21 = InitializeEndpointContextFromParentContext(SpinLock, v14)) == 0 )
  {
    *((_WORD *)SpinLock + 192) = v9;
    KfdGetLayerCacheEpoch(v9, SpinLock + 47);
    v21 = WfpAlepFlowEstablishedNotification(
            (_DWORD)SpinLock,
            v31,
            (_DWORD)v33,
            6,
            a2,
            (__int64)&v36,
            a3,
            v29,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v38,
            (__int64)&v34,
            a5,
            1,
            0LL,
            0LL,
            0,
            a6,
            0LL,
            v15,
            (__int64)a7,
            (__int64)v41);
    if ( !v21 )
    {
      v22 = *((_DWORD *)SpinLock + 8);
      v23 = SpinLock[40];
      if ( (v22 & 0x40000) != 0 )
      {
        TcbDenyOffload(v23);
      }
      else if ( (v22 & 0x80000) != 0 )
      {
        TcbEnableOffload(v23);
      }
      *((_DWORD *)SpinLock + 7) = a6;
      KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x20u);
      if ( *a7 )
        _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x100u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)SpinLock[32]);
    }
  }
  return (unsigned int)v21;
}
