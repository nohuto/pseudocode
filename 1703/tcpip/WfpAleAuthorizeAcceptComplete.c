/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C00AFA00
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00BD490 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcbDenyOffload @ 0x1C012C9D0 (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C012CA1C (TcbEnableOffload.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        __int64 SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned int *v9; // rsi
  __int16 v10; // dx
  __int64 v11; // rcx
  __int16 v12; // r12
  int IsLayerEmpty; // eax
  char v14; // r14
  __int64 v15; // r8
  int v16; // eax
  KSPIN_LOCK v17; // rcx
  bool v18; // zf
  __int64 v19; // rcx
  int v21; // eax
  int v22; // eax
  KSPIN_LOCK v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // esi
  unsigned __int16 *v26; // r13
  int v27; // edx
  __int64 v28; // rax
  __int64 *v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  int v32; // eax
  KSPIN_LOCK v33; // rcx
  char v34; // [rsp+B0h] [rbp-80h]
  int v36; // [rsp+C0h] [rbp-70h] BYREF
  unsigned int *v37; // [rsp+C8h] [rbp-68h]
  int v38; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+D8h] [rbp-58h]
  unsigned int *v40; // [rsp+E0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-48h] BYREF
  _DWORD v42[10]; // [rsp+100h] [rbp-30h] BYREF

  v42[0] = 0;
  v9 = a4;
  v40 = a4;
  memset(&v42[2], 0, 0x20uLL);
  *a7 = 0;
  v10 = *(_WORD *)(SpinLock + 40);
  v34 = *(_BYTE *)(a2 + 24);
  if ( *(_DWORD *)(SpinLock + 24) == 6 && (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(SpinLock + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 36));
    if ( (*(_DWORD *)(SpinLock + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  if ( v10 == 2 )
  {
    v12 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C01E5A1C;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    v14 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(20LL) )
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
      if ( !v18 || (v24 = InitializeEndpointContextFromParentContext(SpinLock), v25 = v24, !v24) )
      {
        v19 = 44LL;
LABEL_13:
        *(_WORD *)(SpinLock + 400) = v19;
        KfdGetLayerCacheEpoch(v19, SpinLock + 376, v15);
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
        return 0LL;
      }
      return v25;
    }
    v26 = (unsigned __int16 *)&unk_1C01A9A78;
    v27 = 3;
    LODWORD(v39) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    LODWORD(v37) = _byteswap_ulong(*v9);
LABEL_29:
    v18 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
    v36 = v27;
    v38 = v27;
    if ( v18 )
    {
      v30 = InitializeEndpointContextFromParentContext(SpinLock);
      v25 = v30;
      if ( v30 )
        return v25;
      v9 = v40;
    }
    v31 = WfpAlepFlowEstablishedNotification(
            SpinLock,
            v12,
            v26,
            6,
            a2,
            &v38,
            a3,
            v34,
            *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
            (__int64)v9,
            &v36,
            a5,
            1,
            0LL,
            0LL,
            1,
            a6,
            0LL,
            v14,
            a7,
            (__int64)v42);
    v25 = v31;
    if ( !v31 )
    {
      v32 = *(_DWORD *)(SpinLock + 32);
      v33 = *(_QWORD *)(SpinLock + 320);
      if ( (v32 & 0x40000) != 0 )
      {
        TcbDenyOffload(v33);
      }
      else if ( (v32 & 0x80000) != 0 )
      {
        TcbEnableOffload(v33);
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
    return v25;
  }
  v12 = 54;
  *(_QWORD *)(SpinLock + 256) = &dword_1C01E5A40;
  v21 = KfdIsLayerEmpty(54LL);
  v14 = v21;
  if ( !v21 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v29 = *(__int64 **)(a2 + 16);
    v26 = (unsigned __int16 *)&unk_1C01A9AD2;
    v27 = 11;
    v37 = v9;
    v39 = *v29;
    goto LABEL_29;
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
  v18 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 28) = a6;
  if ( !v18 || (v28 = InitializeEndpointContextFromParentContext(SpinLock), v25 = v28, !v28) )
  {
    v19 = 46LL;
    goto LABEL_13;
  }
  return v25;
}
