/*
 * XREFs of IpNlpConfirmForwardReachability @ 0x1C0076AA0
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C00655A8 (IppNotifyNeighborChange.c)
 *     IppNotifyNeighborResolution @ 0x1C0157F94 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0158658 (IppTraceNeighborState.c)
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v5; // r15
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  bool v11; // zf
  __int64 *v12; // rax
  __int64 v13; // rcx
  int v14; // edx
  _DWORD *v15; // rcx
  unsigned __int64 v16; // kr00_8
  char v17; // al
  unsigned __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rdx
  int v22; // eax
  unsigned __int64 v23; // rcx
  int v24; // [rsp+20h] [rbp-78h] BYREF
  __int64 v25; // [rsp+28h] [rbp-70h]
  int v26; // [rsp+30h] [rbp-68h]
  int v27; // [rsp+34h] [rbp-64h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v29; // [rsp+50h] [rbp-48h] BYREF
  char v30; // [rsp+A0h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  v5 = **(_QWORD **)(*(_QWORD *)a1 + 8LL);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 288), &LockHandle);
  while ( *(_DWORD *)(v3 + 296) )
    ;
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  switch ( *(_DWORD *)(a2 + 64) )
  {
    case 2:
      v7 = *(_QWORD *)(v3 + 320);
      v8 = a2 + 72;
      *(_DWORD *)(a2 + 92) = 0;
      if ( *(_DWORD *)(a2 + 88) )
      {
        RtlCleanupTimerWheelEntry(v7, a2 + 72, &v30);
      }
      else
      {
        v9 = *(_QWORD *)v8;
        v10 = *(_QWORD **)(a2 + 80);
        if ( *(_QWORD *)(*(_QWORD *)v8 + 8LL) != v8 || *v10 != v8 )
          __fastfail(3u);
        *v10 = v9;
        *(_QWORD *)(v9 + 8) = v10;
      }
      *(_QWORD *)v8 = 0LL;
      *(_QWORD *)(a2 + 80) = 0LL;
      *(_QWORD *)(a2 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 72, 0LL, 0LL);
      v11 = (*(_BYTE *)(a2 + 69) & 0x10) == 0;
      *(_BYTE *)(a2 + 71) = 0;
      if ( !v11 )
        IppNotifyNeighborResolution(a2);
      goto LABEL_15;
    case 4:
LABEL_15:
      if ( (dword_1C01BECB4 & 0x20000000) != 0 )
        IppTraceNeighborState(a2, 5LL, 3LL);
      *(_BYTE *)(a2 + 69) |= 4u;
      *(_DWORD *)(a2 + 64) = 5;
      if ( *(_BYTE *)(a2 + 68) == 1 )
      {
        v12 = *(__int64 **)(a2 + 8);
        *(_BYTE *)(a2 + 68) = 0;
        v24 = 1;
        v26 = 1;
        v13 = *v12;
        v27 = 9;
        _InterlockedAdd((volatile signed __int32 *)(v13 + 4), 1u);
        *(_BYTE *)(a2 + 69) &= ~0x40u;
        v25 = a2 + 68;
        IppNotifyNeighborChange(a2, 0, (__int64)&v24);
      }
      goto LABEL_19;
    case 5:
LABEL_19:
      *(_DWORD *)(a2 + 32) = v6;
      *(_DWORD *)(a2 + 24) = v6;
      break;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v29);
  v14 = 0;
  if ( *(int *)(v5 + 776) >= 0 )
  {
    v15 = (_DWORD *)(v5 + 832);
    do
    {
      while ( *v15 )
        ;
      ++v14;
      v15 += 16;
    }
    while ( v14 <= *(_DWORD *)(v5 + 776) );
  }
  if ( a2 == *(_QWORD *)(a1 + 232) )
  {
    v16 = MEMORY[0xFFFFF78000000008];
    *(_BYTE *)(a1 + 136) = 1;
    v17 = *(_BYTE *)(a1 + 41);
    v18 = v16 / 0x2710 / 0x1F4;
    *(_DWORD *)(a1 + 216) = v18;
    *(_DWORD *)(a1 + 32) = v18;
    if ( (v17 & 1) != 0 )
      *(_BYTE *)(a1 + 41) = v17 & 0xFE;
    v19 = *(_QWORD *)(a1 + 224);
    if ( v19 )
    {
      v20 = *(_QWORD *)(**(_QWORD **)(v19 + 48) + 120LL);
      v21 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v22 = *(_DWORD *)(v19 + 120);
      v23 = (v21 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v21) >> 1)) >> 8;
      if ( v22 == 1 )
      {
        if ( (unsigned int)(v23 - *(_DWORD *)(v19 + 124)) < *(_DWORD *)(v20 + 17408) )
          goto LABEL_35;
        *(_DWORD *)(v19 + 120) = 2;
      }
      else
      {
        if ( v22 != 2 || (unsigned int)(v23 - *(_DWORD *)(v19 + 124)) < *(_DWORD *)(v20 + 17404) )
        {
LABEL_35:
          if ( *(_DWORD *)(v19 + 120) == 2 )
          {
            *(_DWORD *)(v19 + 120) = 0;
            *(_DWORD *)(v19 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            _InterlockedAdd((volatile signed __int32 *)(v5 + 4), 1u);
          }
          goto LABEL_37;
        }
        *(_DWORD *)(v19 + 120) = 1;
      }
      *(_DWORD *)(v19 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      goto LABEL_35;
    }
  }
LABEL_37:
  KeReleaseInStackQueuedSpinLock(&v29);
}
