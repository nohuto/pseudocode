/*
 * XREFs of IpNlpConfirmForwardReachability @ 0x1C0008740
 * Callers:
 *     <none>
 * Callees:
 *     IppNotifyNeighborChange @ 0x1C001C2FC (IppNotifyNeighborChange.c)
 *     IppNotifyNeighborResolution @ 0x1C0162E44 (IppNotifyNeighborResolution.c)
 *     IppTraceNeighborState @ 0x1C0163494 (IppTraceNeighborState.c)
 */

void __fastcall IpNlpConfirmForwardReachability(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  __int64 v5; // r15
  unsigned __int64 v6; // rbp
  int v7; // edx
  _DWORD *v8; // rcx
  unsigned __int64 v9; // kr00_8
  char v10; // al
  unsigned __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  int v15; // eax
  unsigned __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 *v18; // rdi
  bool v19; // zf
  __int64 *v20; // rcx
  __int64 **v21; // rax
  __int64 *v22; // rax
  __int64 v23; // rcx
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
      v17 = *(_QWORD *)(v3 + 328);
      v18 = (__int64 *)(a2 + 72);
      *(_DWORD *)(a2 + 92) = 0;
      if ( *(_DWORD *)(a2 + 88) )
      {
        RtlCleanupTimerWheelEntry(v17, a2 + 72, &v30);
      }
      else
      {
        v20 = (__int64 *)*v18;
        v21 = *(__int64 ***)(a2 + 80);
        if ( *(__int64 **)(*v18 + 8) != v18 || *v21 != v18 )
          __fastfail(3u);
        *v21 = v20;
        v20[1] = (__int64)v21;
      }
      *v18 = 0LL;
      *(_QWORD *)(a2 + 80) = 0LL;
      *(_QWORD *)(a2 + 88) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, a2 + 72, 0LL, 0LL);
      v19 = (*(_BYTE *)(a2 + 69) & 0x10) == 0;
      *(_BYTE *)(a2 + 71) = 0;
      if ( !v19 )
        IppNotifyNeighborResolution(a2);
      break;
    case 4:
      break;
    case 5:
      goto LABEL_6;
    default:
      goto LABEL_7;
  }
  if ( (dword_1C01CFF34 & 0x20000000) != 0 )
    IppTraceNeighborState(a2, 5LL, 3LL);
  *(_BYTE *)(a2 + 69) |= 4u;
  *(_DWORD *)(a2 + 64) = 5;
  if ( *(_BYTE *)(a2 + 68) == 1 )
  {
    v22 = *(__int64 **)(a2 + 8);
    *(_BYTE *)(a2 + 68) = 0;
    v24 = 1;
    v26 = 1;
    v23 = *v22;
    v27 = 9;
    _InterlockedAdd((volatile signed __int32 *)(v23 + 20), 1u);
    *(_BYTE *)(a2 + 69) &= ~0x40u;
    v25 = a2 + 68;
    IppNotifyNeighborChange(a2, 0LL, &v24);
  }
LABEL_6:
  *(_DWORD *)(a2 + 32) = v6;
  *(_DWORD *)(a2 + 24) = v6;
LABEL_7:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + 768), &v29);
  v7 = 0;
  if ( *(int *)(v5 + 776) >= 0 )
  {
    v8 = (_DWORD *)(v5 + 832);
    do
    {
      while ( *v8 )
        ;
      ++v7;
      v8 += 16;
    }
    while ( v7 <= *(_DWORD *)(v5 + 776) );
  }
  if ( a2 == *(_QWORD *)(a1 + 224) )
  {
    v9 = MEMORY[0xFFFFF78000000008];
    *(_BYTE *)(a1 + 128) = 1;
    v10 = *(_BYTE *)(a1 + 41);
    v11 = v9 / 0x2710 / 0x1F4;
    *(_DWORD *)(a1 + 208) = v11;
    *(_DWORD *)(a1 + 32) = v11;
    if ( (v10 & 1) != 0 )
      *(_BYTE *)(a1 + 41) = v10 & 0xFE;
    v12 = *(_QWORD *)(a1 + 216);
    if ( v12 )
    {
      v13 = *(_QWORD *)(**(_QWORD **)(v12 + 48) + 40LL);
      v14 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v15 = *(_DWORD *)(v12 + 120);
      v16 = (v14 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v14) >> 1)) >> 8;
      if ( v15 == 1 )
      {
        if ( (unsigned int)(v16 - *(_DWORD *)(v12 + 124)) < *(_DWORD *)(v13 + 17620) )
          goto LABEL_17;
        *(_DWORD *)(v12 + 120) = 2;
      }
      else
      {
        if ( v15 != 2 || (unsigned int)(v16 - *(_DWORD *)(v12 + 124)) < *(_DWORD *)(v13 + 17616) )
        {
LABEL_17:
          if ( *(_DWORD *)(v12 + 120) == 2 )
          {
            *(_DWORD *)(v12 + 120) = 0;
            *(_DWORD *)(v12 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            _InterlockedAdd((volatile signed __int32 *)(v5 + 20), 1u);
          }
          goto LABEL_19;
        }
        *(_DWORD *)(v12 + 120) = 1;
      }
      *(_DWORD *)(v12 + 124) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      goto LABEL_17;
    }
  }
LABEL_19:
  KeReleaseInStackQueuedSpinLock(&v29);
}
