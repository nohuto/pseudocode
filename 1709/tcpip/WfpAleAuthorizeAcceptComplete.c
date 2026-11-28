/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C002A4EC
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C0029308 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00A6AEC (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcbDenyOffload @ 0x1C01330B4 (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C0133100 (TcbEnableOffload.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        PKSPIN_LOCK SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned int *v9; // rsi
  __int16 v10; // dx
  __int64 v11; // rcx
  unsigned __int16 v12; // r12
  int IsLayerEmpty; // eax
  char v14; // r14
  int v15; // eax
  KSPIN_LOCK *v16; // rcx
  bool v17; // zf
  __int64 v18; // rcx
  void *v20; // r13
  int v21; // edx
  __int64 v22; // rax
  unsigned int v23; // esi
  int v24; // eax
  KSPIN_LOCK *v25; // rcx
  int v26; // eax
  int v27; // eax
  KSPIN_LOCK *v28; // rcx
  __int64 *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  char v33; // [rsp+B0h] [rbp-80h]
  int v35; // [rsp+C0h] [rbp-70h] BYREF
  unsigned int *v36; // [rsp+C8h] [rbp-68h]
  int v37; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v38; // [rsp+D8h] [rbp-58h]
  unsigned int *v39; // [rsp+E0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-48h] BYREF
  _DWORD v41[10]; // [rsp+100h] [rbp-30h] BYREF

  v41[0] = 0;
  v9 = a4;
  v39 = a4;
  memset(&v41[2], 0, 0x20uLL);
  *a7 = 0;
  v10 = *((_WORD *)SpinLock + 20);
  v33 = *(_BYTE *)(a2 + 24);
  if ( *((_DWORD *)SpinLock + 6) == 6 && (SpinLock[4] & 0x10) == 0 )
  {
    v11 = *(_QWORD *)(SpinLock[40] + 24);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 36));
    if ( (*((_DWORD *)SpinLock + 9) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  if ( v10 == 2 )
  {
    v12 = 52;
    SpinLock[32] = (KSPIN_LOCK)&dword_1C01F7AAC;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    v14 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(20LL) )
    {
      v15 = *((_DWORD *)SpinLock + 8);
      v16 = (KSPIN_LOCK *)SpinLock[40];
      if ( (v15 & 0x40000) != 0 )
      {
        TcbDenyOffload(v16);
      }
      else if ( (v15 & 0x80000) != 0 )
      {
        TcbEnableOffload(v16);
      }
      v17 = (SpinLock[4] & 0x200) == 0;
      *((_DWORD *)SpinLock + 7) = a6;
      if ( !v17 || (v30 = InitializeEndpointContextFromParentContext(SpinLock), v23 = v30, !v30) )
      {
        v18 = 44LL;
LABEL_13:
        *((_WORD *)SpinLock + 200) = v18;
        KfdGetLayerCacheEpoch(v18, SpinLock + 47);
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x20u);
        _InterlockedIncrement((volatile signed __int32 *)SpinLock[32]);
        return 0LL;
      }
      return v23;
    }
    v20 = &unk_1C01BDF28;
    v21 = 3;
    LODWORD(v38) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    LODWORD(v36) = _byteswap_ulong(*v9);
LABEL_15:
    v17 = (SpinLock[4] & 0x200) == 0;
    v35 = v21;
    v37 = v21;
    if ( v17 )
    {
      v32 = InitializeEndpointContextFromParentContext(SpinLock);
      v23 = v32;
      if ( v32 )
        return v23;
      v9 = v39;
    }
    v22 = WfpAlepFlowEstablishedNotification(
            (_DWORD)SpinLock,
            v12,
            (_DWORD)v20,
            6,
            a2,
            (__int64)&v37,
            a3,
            v33,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v9,
            (__int64)&v35,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v14,
            (__int64)a7,
            (__int64)v41);
    v23 = v22;
    if ( !v22 )
    {
      v24 = *((_DWORD *)SpinLock + 8);
      v25 = (KSPIN_LOCK *)SpinLock[40];
      if ( (v24 & 0x40000) != 0 )
      {
        TcbDenyOffload(v25);
      }
      else if ( (v24 & 0x80000) != 0 )
      {
        TcbEnableOffload(v25);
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
    return v23;
  }
  v12 = 54;
  SpinLock[32] = (KSPIN_LOCK)&dword_1C01F7AD0;
  v26 = KfdIsLayerEmpty(54LL);
  v14 = v26;
  if ( !v26 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v29 = *(__int64 **)(a2 + 16);
    v20 = &unk_1C01BDF82;
    v21 = 11;
    v36 = v9;
    v38 = *v29;
    goto LABEL_15;
  }
  v27 = *((_DWORD *)SpinLock + 8);
  v28 = (KSPIN_LOCK *)SpinLock[40];
  if ( (v27 & 0x40000) != 0 )
  {
    TcbDenyOffload(v28);
  }
  else if ( (v27 & 0x80000) != 0 )
  {
    TcbEnableOffload(v28);
  }
  v17 = (SpinLock[4] & 0x200) == 0;
  *((_DWORD *)SpinLock + 7) = a6;
  if ( !v17 || (v31 = InitializeEndpointContextFromParentContext(SpinLock), v23 = v31, !v31) )
  {
    v18 = 46LL;
    goto LABEL_13;
  }
  return v23;
}
