/*
 * XREFs of NtfsMoveMcb @ 0x1C003E5D0
 * Callers:
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsUninitializeNtfsMcb @ 0x1C0015CA0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001AFBC (NtfsInitializeNtfsMcb.c)
 *     NtfsEnchainNewMcbs @ 0x1C0021078 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsMoveMcb(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  _QWORD *v9; // rax
  PVOID *v10; // rcx
  PVOID **v11; // rax
  unsigned int i; // edx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rsi
  PVOID **v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  PVOID *v19; // [rsp+80h] [rbp+18h]

  v4 = a2 + 384;
  NtfsUninitializeNtfsMcb(a2 + 384);
  NtfsInitializeNtfsMcb(v4, a2, (_QWORD *)(a2 + 288), *(_DWORD *)(a2 + 392));
  *(_DWORD *)(a2 + 392) = *(_DWORD *)(a1 + 392);
  *(_DWORD *)(a2 + 396) = *(_DWORD *)(a1 + 396);
  *(_DWORD *)(a2 + 400) = *(_DWORD *)(a1 + 400);
  ExAcquireAutoExpandPushLockExclusive(a1 + 416, 0LL);
  if ( *(_DWORD *)(a1 + 400) > 3u )
  {
    *(_QWORD *)(a2 + 408) = *(_QWORD *)(a1 + 408);
  }
  else
  {
    *(_OWORD *)(a2 + 288) = *(_OWORD *)(a1 + 288);
    *(_OWORD *)(a2 + 304) = *(_OWORD *)(a1 + 304);
    *(_OWORD *)(a2 + 320) = *(_OWORD *)(a1 + 320);
    *(_OWORD *)(a2 + 336) = *(_OWORD *)(a1 + 336);
    *(_OWORD *)(a2 + 352) = *(_OWORD *)(a1 + 352);
    *(_OWORD *)(a2 + 368) = *(_OWORD *)(a1 + 368);
    if ( *(_DWORD *)(a1 + 400) == 1 && *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 408) + 16LL) = a2 + 320;
      KeAcquireGuardedMutex(&NtfsMcbMutex);
      NtfsEnchainNewMcbs();
      v7 = *(_QWORD **)(*(_QWORD *)(a1 + 408) + 16LL);
      if ( v7[1] )
      {
        v8 = *v7;
        v9 = (_QWORD *)v7[1];
        if ( *(_QWORD **)(*v7 + 8LL) != v7 || (_QWORD *)*v9 != v7 )
          __fastfail(3u);
        *v9 = v8;
        *(_QWORD *)(v8 + 8) = v9;
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) + 8LL) = 0LL;
        --NtfsMcbCurrentLevel;
      }
      if ( *(_DWORD *)(a2 + 392) != 1 || (*(_DWORD *)(*(_QWORD *)v4 + 496LL) & 0x400000) != 0 )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + 16LL) + 8LL) = 0LL;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + 16LL) + 16LL) = MEMORY[0xFFFFF78000000320];
        v10 = *(PVOID **)(*(_QWORD *)(a2 + 408) + 16LL);
        v11 = (PVOID **)qword_1C00738C8;
        *v10 = &NtfsMcbLruQueue;
        v10[1] = v11;
        if ( *v11 != &NtfsMcbLruQueue )
          __fastfail(3u);
        *v11 = v10;
        qword_1C00738C8 = (__int64)v10;
        ++NtfsMcbCurrentLevel;
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
    }
  }
  ExReleaseAutoExpandPushLockExclusive(a1 + 416, 0LL, v5, v6);
  ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
  for ( i = 0; i < *(_DWORD *)(a2 + 396); ++i )
  {
    v13 = 32LL * i;
    v14 = *(_QWORD *)(v13 + *(_QWORD *)(a2 + 408) + 16);
    if ( v14 )
    {
      *(_QWORD *)(v14 + 24) = a2 + 384;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + v13 + 16) + 32LL) = *(_QWORD *)(a2 + 408) + v13;
    }
  }
  NtfsInitializeNtfsMcb(a1 + 384, a1, (_QWORD *)(a1 + 288), *(_DWORD *)(a1 + 392));
  v15 = a1 + 320;
  v19 = (PVOID *)(a1 + 320);
  *(_QWORD *)(a1 + 344) = a1 + 384;
  *(_QWORD *)(a1 + 352) = *(_QWORD *)(a1 + 408);
  if ( !FsRtlInitializeBaseMcbEx((PBASE_MCB)(a1 + 360), *(POOL_TYPE *)(a1 + 392), 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 3935321);
    ExRaiseStatus(-1073741670);
  }
  KeAcquireGuardedMutex(&NtfsMcbMutex);
  NtfsEnchainNewMcbs();
  if ( *(_DWORD *)(a1 + 392) != 1 || (*(_DWORD *)(*(_QWORD *)(a1 + 384) + 496LL) & 0x400000) != 0 )
  {
    *(_QWORD *)(a1 + 328) = 0LL;
  }
  else
  {
    v15 = a1 + 320;
    *(_QWORD *)(a1 + 336) = MEMORY[0xFFFFF78000000320];
    v16 = (PVOID **)qword_1C00738C8;
    *v19 = &NtfsMcbLruQueue;
    *(_QWORD *)(a1 + 328) = v16;
    if ( *v16 != &NtfsMcbLruQueue )
      __fastfail(3u);
    *v16 = v19;
    qword_1C00738C8 = a1 + 320;
    ++NtfsMcbCurrentLevel;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) = v15;
  KeReleaseGuardedMutex(&NtfsMcbMutex);
  ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v17, v18);
}
