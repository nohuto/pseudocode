/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C0033754
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0032DD0 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0031088 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00BA280 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcbDenyOffload @ 0x1C0127F4C (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C0127F94 (TcbEnableOffload.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        volatile signed __int32 *SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned int *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int16 v12; // r12
  int IsLayerEmpty; // eax
  char v14; // r14
  int v15; // eax
  KSPIN_LOCK v16; // rcx
  bool v17; // zf
  __int64 v18; // rcx
  int v20; // eax
  int v21; // eax
  KSPIN_LOCK v22; // rcx
  _QWORD *v23; // rax
  unsigned __int16 *v24; // r13
  int v25; // edx
  __int64 v26; // rsi
  int v27; // eax
  KSPIN_LOCK v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  char v32; // [rsp+B0h] [rbp-80h]
  __int128 v34; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v35; // [rsp+D0h] [rbp-60h] BYREF
  unsigned int *v36; // [rsp+E0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-48h] BYREF
  _DWORD v38[10]; // [rsp+100h] [rbp-30h] BYREF

  v38[0] = 0;
  v9 = a4;
  v36 = a4;
  memset(&v38[2], 0, 0x20uLL);
  *a7 = 0;
  v10 = *((unsigned __int16 *)SpinLock + 20);
  v32 = *(_BYTE *)(a2 + 24);
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[8] & 0x10) == 0 )
  {
    v11 = *(_QWORD *)(*((_QWORD *)SpinLock + 40) + 24LL);
    _InterlockedOr(SpinLock + 8, 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 36));
    if ( (SpinLock[9] & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock, v10);
  }
  if ( (_WORD)v10 == 2 )
  {
    v12 = 52;
    *((_QWORD *)SpinLock + 32) = &dword_1C01BF53C;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    v14 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(20LL) )
    {
      v15 = *((_DWORD *)SpinLock + 8);
      v16 = *((_QWORD *)SpinLock + 40);
      if ( (v15 & 0x40000) != 0 )
      {
        TcbDenyOffload(v16);
      }
      else if ( (v15 & 0x80000) != 0 )
      {
        TcbEnableOffload(v16);
      }
      v17 = (SpinLock[8] & 0x200) == 0;
      *((_DWORD *)SpinLock + 7) = a6;
      if ( !v17 || (v29 = InitializeEndpointContextFromParentContext((__int64)SpinLock), LODWORD(v26) = v29, !v29) )
      {
        v18 = 44LL;
LABEL_13:
        *((_WORD *)SpinLock + 192) = v18;
        KfdGetLayerCacheEpoch(v18, SpinLock + 94);
        _InterlockedOr(SpinLock + 8, 0x20u);
        _InterlockedIncrement(*((volatile signed __int32 **)SpinLock + 32));
        return 0LL;
      }
      return (unsigned int)v26;
    }
    v24 = (unsigned __int16 *)&unk_1C0189198;
    v25 = 3;
    DWORD2(v34) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    DWORD2(v35) = _byteswap_ulong(*v9);
LABEL_22:
    v17 = (SpinLock[8] & 0x200) == 0;
    LODWORD(v35) = v25;
    LODWORD(v34) = v25;
    if ( v17 )
    {
      v31 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
      LODWORD(v26) = v31;
      if ( v31 )
        return (unsigned int)v26;
      v9 = v36;
    }
    v26 = WfpAlepFlowEstablishedNotification(
            (__int64)SpinLock,
            v12,
            v24,
            6,
            a2,
            &v34,
            a3,
            v32,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v9,
            &v35,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v14,
            a7,
            (__int64)v38);
    if ( !v26 )
    {
      v27 = *((_DWORD *)SpinLock + 8);
      v28 = *((_QWORD *)SpinLock + 40);
      if ( (v27 & 0x40000) != 0 )
      {
        TcbDenyOffload(v28);
      }
      else if ( (v27 & 0x80000) != 0 )
      {
        TcbEnableOffload(v28);
      }
      *((_DWORD *)SpinLock + 7) = a6;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
      while ( *((_DWORD *)SpinLock + 2) )
        ;
      _InterlockedOr(SpinLock + 8, 0x20u);
      if ( *a7 )
        _InterlockedOr(SpinLock + 9, 0x100u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedIncrement(*((volatile signed __int32 **)SpinLock + 32));
    }
    return (unsigned int)v26;
  }
  v12 = 54;
  *((_QWORD *)SpinLock + 32) = &dword_1C01BF560;
  v20 = KfdIsLayerEmpty(54LL);
  v14 = v20;
  if ( !v20 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v23 = *(_QWORD **)(a2 + 16);
    v24 = (unsigned __int16 *)&unk_1C01891E6;
    v25 = 11;
    *((_QWORD *)&v35 + 1) = v9;
    *((_QWORD *)&v34 + 1) = *v23;
    goto LABEL_22;
  }
  v21 = *((_DWORD *)SpinLock + 8);
  v22 = *((_QWORD *)SpinLock + 40);
  if ( (v21 & 0x40000) != 0 )
  {
    TcbDenyOffload(v22);
  }
  else if ( (v21 & 0x80000) != 0 )
  {
    TcbEnableOffload(v22);
  }
  v17 = (SpinLock[8] & 0x200) == 0;
  *((_DWORD *)SpinLock + 7) = a6;
  if ( !v17 || (v30 = InitializeEndpointContextFromParentContext((__int64)SpinLock), LODWORD(v26) = v30, !v30) )
  {
    v18 = 46LL;
    goto LABEL_13;
  }
  return (unsigned int)v26;
}
