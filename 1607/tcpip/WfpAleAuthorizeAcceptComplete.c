/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C00B6168
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B5250 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0018740 (WfpAlepFlowEstablishedNotification.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C00C33C8 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcbDenyOffload @ 0x1C012E6C0 (TcbDenyOffload.c)
 *     TcbEnableOffload @ 0x1C012E708 (TcbEnableOffload.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        __int64 a1,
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
  int v15; // eax
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // rcx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // esi
  unsigned __int16 *v25; // r13
  int v26; // edx
  __int64 v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rcx
  char v33; // [rsp+B0h] [rbp-80h]
  __int128 v35; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v36; // [rsp+D0h] [rbp-60h] BYREF
  unsigned int *v37; // [rsp+E0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-48h] BYREF
  _DWORD v39[10]; // [rsp+100h] [rbp-30h] BYREF

  v39[0] = 0;
  v9 = a4;
  v37 = a4;
  memset(&v39[2], 0, 0x20uLL);
  *a7 = 0;
  v10 = *(_WORD *)(a1 + 40);
  v33 = *(_BYTE *)(a2 + 24);
  if ( *(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 36));
    if ( (*(_DWORD *)(a1 + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(a1);
  }
  if ( v10 == 2 )
  {
    v12 = 52;
    *(_QWORD *)(a1 + 256) = &dword_1C01D088C;
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    v14 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(20LL) )
    {
      v15 = *(_DWORD *)(a1 + 32);
      v16 = *(_QWORD *)(a1 + 320);
      if ( (v15 & 0x40000) != 0 )
      {
        TcbDenyOffload(v16);
      }
      else if ( (v15 & 0x80000) != 0 )
      {
        TcbEnableOffload(v16);
      }
      v17 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
      *(_DWORD *)(a1 + 28) = a6;
      if ( !v17 || (v23 = InitializeEndpointContextFromParentContext(a1), v24 = v23, !v23) )
      {
        v18 = 44LL;
LABEL_13:
        *(_WORD *)(a1 + 384) = v18;
        KfdGetLayerCacheEpoch(v18, a1 + 376);
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x20u);
        _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 256));
        return 0LL;
      }
      return v24;
    }
    v25 = (unsigned __int16 *)&unk_1C019F2D0;
    v26 = 3;
    DWORD2(v36) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
    DWORD2(v35) = _byteswap_ulong(*v9);
LABEL_29:
    v17 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
    LODWORD(v35) = v26;
    LODWORD(v36) = v26;
    if ( v17 )
    {
      v29 = InitializeEndpointContextFromParentContext(a1);
      v24 = v29;
      if ( v29 )
        return v24;
      v9 = v37;
    }
    v30 = WfpAlepFlowEstablishedNotification(
            a1,
            v12,
            v25,
            6,
            a2,
            &v36,
            a3,
            v33,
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
            (__int64)v39);
    v24 = v30;
    if ( !v30 )
    {
      v31 = *(_DWORD *)(a1 + 32);
      v32 = *(_QWORD *)(a1 + 320);
      if ( (v31 & 0x40000) != 0 )
      {
        TcbDenyOffload(v32);
      }
      else if ( (v31 & 0x80000) != 0 )
      {
        TcbEnableOffload(v32);
      }
      *(_DWORD *)(a1 + 28) = a6;
      RtlAcquireWriteLock(a1, &LockHandle);
      _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x20u);
      if ( *a7 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 36), 0x100u);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      _InterlockedIncrement(*(volatile signed __int32 **)(a1 + 256));
    }
    return v24;
  }
  v12 = 54;
  *(_QWORD *)(a1 + 256) = &dword_1C01D08B0;
  v20 = KfdIsLayerEmpty(54LL);
  v14 = v20;
  if ( !v20 || !(unsigned int)KfdIsLayerEmpty(22LL) )
  {
    v28 = *(_QWORD **)(a2 + 16);
    v25 = (unsigned __int16 *)&unk_1C019F320;
    v26 = 11;
    *((_QWORD *)&v35 + 1) = v9;
    *((_QWORD *)&v36 + 1) = *v28;
    goto LABEL_29;
  }
  v21 = *(_DWORD *)(a1 + 32);
  v22 = *(_QWORD *)(a1 + 320);
  if ( (v21 & 0x40000) != 0 )
  {
    TcbDenyOffload(v22);
  }
  else if ( (v21 & 0x80000) != 0 )
  {
    TcbEnableOffload(v22);
  }
  v17 = (*(_DWORD *)(a1 + 32) & 0x200) == 0;
  *(_DWORD *)(a1 + 28) = a6;
  if ( !v17 || (v27 = InitializeEndpointContextFromParentContext(a1), v24 = v27, !v27) )
  {
    v18 = 46LL;
    goto LABEL_13;
  }
  return v24;
}
