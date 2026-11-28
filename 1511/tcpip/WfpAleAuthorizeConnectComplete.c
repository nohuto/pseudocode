/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C0033A60
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0032964 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0031088 (WfpAlepFlowEstablishedNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00BA280 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     TcbDenyOffload @ 0x1C0127F4C (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C0127F94 (TcbEnableOffload.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C013B1D0 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned __int16 v9; // r15
  __int64 v10; // rdx
  _QWORD *v11; // rax
  int v12; // eax
  __int64 v13; // rcx
  int IsLayerEmpty; // eax
  char v15; // r14
  __int64 v16; // rax
  unsigned int v17; // esi
  int v18; // eax
  KSPIN_LOCK v19; // rcx
  unsigned int *v21; // rcx
  int v22; // eax
  KSPIN_LOCK v23; // rcx
  bool v24; // zf
  KSPIN_LOCK v25; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v27; // rax
  __int64 v28; // r8
  __int64 v29; // rsi
  __int64 v30; // r14
  struct _KEVENT *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  char v34; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v35; // [rsp+B2h] [rbp-7Eh]
  unsigned __int16 v36; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v37; // [rsp+B8h] [rbp-78h]
  unsigned __int16 *v38; // [rsp+C0h] [rbp-70h]
  __int128 v39; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v40; // [rsp+D8h] [rbp-58h] BYREF
  unsigned int *v41; // [rsp+E8h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+F0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+108h] [rbp-28h] BYREF
  int v44[10]; // [rsp+120h] [rbp-10h] BYREF

  v41 = a4;
  v35 = a3;
  *a7 = 0;
  v34 = *(_BYTE *)(a2 + 24);
  if ( *(_WORD *)(SpinLock + 40) == 2 )
  {
    v36 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C01BF540;
    v10 = (__int64)&unk_1C0189198;
    v9 = 48;
    v37 = 20;
    v38 = (unsigned __int16 *)&unk_1C0189198;
    v21 = **(unsigned int ***)(a2 + 16);
    a3 = 3LL;
    LODWORD(v39) = 3;
    LODWORD(v40) = 3;
    DWORD2(v39) = _byteswap_ulong(*v21);
    DWORD2(v40) = _byteswap_ulong(*a4);
  }
  else
  {
    *((_QWORD *)&v40 + 1) = a4;
    v36 = 54;
    v37 = 22;
    v9 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C01BF564;
    v10 = 11LL;
    LODWORD(v39) = 11;
    v38 = (unsigned __int16 *)&unk_1C01891E6;
    v11 = *(_QWORD **)(a2 + 16);
    LODWORD(v40) = 11;
    *((_QWORD *)&v39 + 1) = *v11;
  }
  v12 = *(_DWORD *)(SpinLock + 36);
  if ( (v12 & 0x10000) != 0 && ((v12 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    v25 = *(_QWORD *)(SpinLock + 416);
    if ( !v25 )
    {
      v44[0] = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v25, v10, a3);
    v27 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 352));
    v29 = v27;
    if ( v27 )
    {
      v30 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v27 + 416), v10, v28);
      if ( v30 )
      {
        RtlAcquireWriteLock(v29, &v43);
        *(_QWORD *)(v30 + 368) = *(_QWORD *)(SpinLock + 72);
        v31 = *(struct _KEVENT **)(v30 + 384);
        if ( v31 )
          KeSetEvent(v31, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v43);
      }
      KfdAleReleaseFlowHandleForFlow(v29);
    }
  }
  if ( *(_DWORD *)(SpinLock + 24) == 6 && (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
  {
    v13 = *(_QWORD *)(*(_QWORD *)(SpinLock + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 36));
    if ( (*(_DWORD *)(SpinLock + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock, v10);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v36);
  v15 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v37) )
  {
    if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
      || (v33 = InitializeEndpointContextFromParentContext(SpinLock), v17 = v33, !v33) )
    {
      *(_WORD *)(SpinLock + 384) = v9;
      KfdGetLayerCacheEpoch(v9, SpinLock + 376);
      v16 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v36,
              v38,
              6,
              a2,
              &v39,
              v35,
              v34,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v41,
              &v40,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v15,
              a7,
              (__int64)v44);
      v17 = v16;
      if ( !v16 )
      {
        v18 = *(_DWORD *)(SpinLock + 32);
        v19 = *(_QWORD *)(SpinLock + 320);
        if ( (v18 & 0x40000) != 0 )
        {
          TcbDenyOffload(v19);
        }
        else if ( (v18 & 0x80000) != 0 )
        {
          TcbEnableOffload(v19);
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
    return v17;
  }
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
  v24 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 28) = a6;
  if ( v24 )
  {
    v32 = InitializeEndpointContextFromParentContext(SpinLock);
    v17 = v32;
    if ( v32 )
      return v17;
  }
  *(_WORD *)(SpinLock + 384) = v9;
  KfdGetLayerCacheEpoch(v9, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
