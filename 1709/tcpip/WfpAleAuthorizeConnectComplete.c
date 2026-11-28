/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C002A1C8
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C011CD8C (InetInspectConnectComplete.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00A6AEC (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     TcbDenyOffload @ 0x1C01330B4 (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C0133100 (TcbEnableOffload.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C014C300 (AleFindOriginalRedirectRecordInList.c)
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
  unsigned int *v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int IsLayerEmpty; // eax
  char v14; // r14
  __int64 v15; // rax
  __int64 v16; // rsi
  int v17; // eax
  KSPIN_LOCK *v18; // rcx
  int v20; // eax
  KSPIN_LOCK *v21; // rcx
  bool v22; // zf
  __int64 *v23; // rax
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
    SpinLock[32] = (KSPIN_LOCK)&dword_1C01F7AB0;
    v9 = 48;
    v32 = 20;
    v33 = &unk_1C01BDF28;
    v10 = **(unsigned int ***)(a2 + 16);
    v36 = 3;
    v34 = 3;
    LODWORD(v37) = _byteswap_ulong(*v10);
    LODWORD(v35) = _byteswap_ulong(*a4);
  }
  else
  {
    v35 = a4;
    v31 = 54;
    v32 = 22;
    v9 = 50;
    SpinLock[32] = (KSPIN_LOCK)&dword_1C01F7AD4;
    v36 = 11;
    v33 = &unk_1C01BDF82;
    v23 = *(__int64 **)(a2 + 16);
    v34 = 11;
    v37 = *v23;
  }
  v11 = *((_DWORD *)SpinLock + 9);
  if ( (v11 & 0x10000) != 0 && ((v11 & 0x2000) == 0 || (SpinLock[4] & 0x1000000) == 0) )
  {
    if ( !SpinLock[54] )
    {
      v41[0] = 4097;
      LODWORD(v16) = WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
      return (unsigned int)v16;
    }
    v24 = ((__int64 (*)(void))AleFindOriginalRedirectRecordInList)();
    v25 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(v24 + 368));
    v26 = v25;
    if ( v25 )
    {
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v25 + 432));
      if ( OriginalRedirectRecordInList )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v26, &v39);
        while ( *(_DWORD *)(v26 + 8) )
          ;
        v28 = *(struct _KEVENT **)(OriginalRedirectRecordInList + 400);
        *(_QWORD *)(OriginalRedirectRecordInList + 384) = SpinLock[9];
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
  v14 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v32) )
  {
    if ( (SpinLock[4] & 0x200) != 0 || (v16 = InitializeEndpointContextFromParentContext(SpinLock)) == 0 )
    {
      *((_WORD *)SpinLock + 200) = v9;
      KfdGetLayerCacheEpoch(v9, SpinLock + 47);
      v15 = WfpAlepFlowEstablishedNotification(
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
              v14,
              (__int64)a7,
              (__int64)v41);
      LODWORD(v16) = v15;
      if ( !v15 )
      {
        v17 = *((_DWORD *)SpinLock + 8);
        v18 = (KSPIN_LOCK *)SpinLock[40];
        if ( (v17 & 0x40000) != 0 )
        {
          TcbDenyOffload(v18);
        }
        else if ( (v17 & 0x80000) != 0 )
        {
          TcbEnableOffload(v18);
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
    return (unsigned int)v16;
  }
  v20 = *((_DWORD *)SpinLock + 8);
  v21 = (KSPIN_LOCK *)SpinLock[40];
  if ( (v20 & 0x40000) != 0 )
  {
    TcbDenyOffload(v21);
  }
  else if ( (v20 & 0x80000) != 0 )
  {
    TcbEnableOffload(v21);
  }
  v22 = (SpinLock[4] & 0x200) == 0;
  *((_DWORD *)SpinLock + 7) = a6;
  if ( v22 )
  {
    v16 = InitializeEndpointContextFromParentContext(SpinLock);
    if ( v16 )
      return (unsigned int)v16;
  }
  *((_WORD *)SpinLock + 200) = v9;
  KfdGetLayerCacheEpoch(v9, SpinLock + 47);
  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x20u);
  _InterlockedIncrement((volatile signed __int32 *)SpinLock[32]);
  return 0LL;
}
