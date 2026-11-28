/*
 * XREFs of IpNlpConfirmForwardReachability @ 0x1C0065790
 * Callers:
 *     <none>
 * Callees:
 *     IppLogRouteDgdStateChange @ 0x1C0065B1C (IppLogRouteDgdStateChange.c)
 *     IppNotifyNeighborChange @ 0x1C0087480 (IppNotifyNeighborChange.c)
 *     IppNotifyRouteChange @ 0x1C00944BC (IppNotifyRouteChange.c)
 *     IppNotifyNeighborResolution @ 0x1C0167C28 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0168350 (IppTraceNeighborState.c)
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // r12d
  __int64 v5; // r15
  __int64 v6; // r13
  unsigned __int64 v7; // r14
  int v8; // edx
  _DWORD *v9; // rcx
  __int64 v10; // rbx
  unsigned __int64 v11; // kr00_8
  char v12; // al
  unsigned __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // r15d
  KSPIN_LOCK *v16; // rsi
  __int64 v17; // rdi
  int v18; // edi
  int v19; // r11d
  int v20; // r8d
  int v21; // r9d
  int v22; // r10d
  __int64 v23; // rdx
  int v24; // eax
  int v25; // eax
  __int64 v26; // rcx
  __int64 *v27; // rdi
  bool v28; // zf
  _BYTE *v29; // rdx
  char v30; // al
  bool v31; // cf
  __int64 *v32; // rcx
  __int64 **v33; // rax
  int v34; // [rsp+48h] [rbp-29h] BYREF
  __int64 v35; // [rsp+50h] [rbp-21h]
  int v36; // [rsp+58h] [rbp-19h]
  int v37; // [rsp+5Ch] [rbp-15h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v39; // [rsp+78h] [rbp+7h] BYREF
  struct _KLOCK_QUEUE_HANDLE v40; // [rsp+90h] [rbp+1Fh] BYREF
  char v41; // [rsp+D8h] [rbp+67h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = *(_QWORD *)(a2 + 8);
  v6 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 288), &LockHandle);
  while ( *(_DWORD *)(v5 + 296) )
    ;
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  switch ( *(_DWORD *)(a2 + 64) )
  {
    case 2:
      v26 = *(_QWORD *)(v5 + 328);
      v27 = (__int64 *)(a2 + 72);
      *(_DWORD *)(a2 + 92) = 0;
      if ( *(_DWORD *)(a2 + 88) )
      {
        RtlCleanupTimerWheelEntry(v26, a2 + 72, &v41);
      }
      else
      {
        v32 = (__int64 *)*v27;
        v33 = *(__int64 ***)(a2 + 80);
        if ( *(__int64 **)(*v27 + 8) != v27 || *v33 != v27 )
          __fastfail(3u);
        *v33 = v32;
        v32[1] = (__int64)v33;
      }
      *v27 = 0LL;
      *(_QWORD *)(a2 + 80) = 0LL;
      *(_QWORD *)(a2 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 72, 0LL, 0LL);
      v28 = (*(_BYTE *)(a2 + 69) & 0x10) == 0;
      *(_BYTE *)(a2 + 71) = 0;
      if ( !v28 )
        IppNotifyNeighborResolution(a2);
      break;
    case 4:
      break;
    case 5:
      goto LABEL_6;
    default:
      goto LABEL_7;
  }
  if ( (dword_1C01E4FD4 & 0x20000000) != 0 )
    IppTraceNeighborState(a2, 5LL, 3LL);
  *(_BYTE *)(a2 + 69) |= 4u;
  v29 = (_BYTE *)(a2 + 68);
  v28 = *(_BYTE *)(a2 + 68) == 1;
  v30 = *(_BYTE *)(a2 + 69);
  *(_DWORD *)(a2 + 64) = 5;
  if ( v28 )
  {
    *v29 = 0;
    *(_BYTE *)(a2 + 69) = v30 | 0x80;
    _InterlockedIncrement((volatile signed __int32 *)(**(_QWORD **)(a2 + 8) + 20LL));
    *(_BYTE *)(a2 + 69) &= ~0x40u;
  }
  if ( *(_BYTE *)(a2 + 69) >= 0x80u )
  {
    v31 = *v29 != 0;
    v35 = a2 + 68;
    v34 = 1;
    v36 = 1;
    v37 = 9;
    IppNotifyNeighborChange(a2, 0LL, &v34, 3 - (unsigned int)v31);
    *(_BYTE *)(a2 + 69) &= ~0x80u;
  }
LABEL_6:
  *(_DWORD *)(a2 + 32) = v7;
  *(_DWORD *)(a2 + 24) = v7;
LABEL_7:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v6 + 768), &v40);
  v8 = 0;
  if ( *(int *)(v6 + 776) >= 0 )
  {
    v9 = (_DWORD *)(v6 + 832);
    do
    {
      while ( *v9 )
        ;
      ++v8;
      v9 += 16;
    }
    while ( v8 <= *(_DWORD *)(v6 + 776) );
  }
  if ( a2 == *(_QWORD *)(a1 + 224) )
  {
    v10 = *(_QWORD *)(a1 + 216);
    if ( !*(_DWORD *)(a1 + 208) && v10 )
      ++*(_DWORD *)(v10 + 124);
    v11 = MEMORY[0xFFFFF78000000008];
    *(_WORD *)(a1 + 128) = 1;
    v12 = *(_BYTE *)(a1 + 41);
    v13 = v11 / 0x2710 / 0x1F4;
    *(_DWORD *)(a1 + 208) = v13;
    *(_DWORD *)(a1 + 32) = v13;
    if ( (v12 & 1) != 0 )
      *(_BYTE *)(a1 + 41) = v12 & 0xFE;
    if ( v10 )
    {
      v14 = *(_QWORD *)(v10 + 48);
      v15 = *(_DWORD *)(v10 + 116);
      v16 = (KSPIN_LOCK *)(*(_QWORD *)v14 + 192LL);
      v17 = ((LockArray_high & *(_DWORD *)(*(_QWORD *)v14 + 200LL)) + 1LL) << 6;
      _InterlockedIncrement((volatile signed __int32 *)((char *)v16 + v17));
      if ( !KeTestSpinLock(v16) )
      {
        _InterlockedDecrement((volatile signed __int32 *)((char *)v16 + v17));
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v16, &v39);
        _InterlockedIncrement((volatile signed __int32 *)((char *)v16 + v17));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v39);
      }
      v18 = *(_DWORD *)(v10 + 116);
      v19 = *(_DWORD *)(v10 + 120);
      v20 = *(_DWORD *)(v10 + 128);
      v21 = *(_DWORD *)(v10 + 132);
      v22 = *(_DWORD *)(v10 + 136);
      *(_DWORD *)(v10 + 116) = 0;
      v23 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v24 = *(_DWORD *)(v10 + 116);
      *(_DWORD *)(v10 + 120) = (v23 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v23) >> 1)) >> 8;
      if ( v24 )
      {
        if ( v24 == 2 )
          _InterlockedExchange((volatile __int32 *)(v10 + 136), 0);
      }
      else
      {
        *(_QWORD *)(v10 + 128) = 0LL;
        *(_BYTE *)(v10 + 140) = 0;
      }
      IppLogRouteDgdStateChange(v10, v18, v22, v21, v20, v19, 3);
      v25 = *(_DWORD *)(v10 + 116);
      if ( v18 != v25 && (!v25 || v25 == 1 && !v18) )
        IppNotifyRouteChange(v10, 0LL, v25 != 0 ? 1024 : 2048);
      _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(**(_QWORD **)(v10 + 48) + 200LL))
                                                        + 1LL) << 6)
                                                      + **(_QWORD **)(v10 + 48)
                                                      + 192));
      if ( v15 )
        _InterlockedIncrement((volatile signed __int32 *)(v6 + 20));
    }
  }
  KeReleaseInStackQueuedSpinLock(&v40);
}
