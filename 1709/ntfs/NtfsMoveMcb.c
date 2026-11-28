/*
 * XREFs of NtfsMoveMcb @ 0x1C004500C
 * Callers:
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 * Callees:
 *     NtfsUninitializeNtfsMcb @ 0x1C000A1F0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C000AF70 (NtfsInitializeNtfsMcb.c)
 *     NtfsEnchainNewMcbs @ 0x1C0015EF8 (NtfsEnchainNewMcbs.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsMoveMcb(__int64 a1, __int64 a2)
{
  __int64 v4; // r15
  __int64 v5; // r8
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  unsigned int i; // edx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rsi
  _QWORD *v15; // rax
  __int64 v16; // r8
  _QWORD *v17; // [rsp+80h] [rbp+18h]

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
      v6 = *(_QWORD **)(*(_QWORD *)(a1 + 408) + 16LL);
      if ( v6[1] )
      {
        v7 = *v6;
        v8 = (_QWORD *)v6[1];
        if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v8 != v6 )
          __fastfail(3u);
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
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
        v9 = *(_QWORD **)(*(_QWORD *)(a2 + 408) + 16LL);
        v10 = (_QWORD *)qword_1C0083BA8;
        if ( *(PVOID **)qword_1C0083BA8 != &NtfsMcbLruQueue )
          __fastfail(3u);
        *v9 = &NtfsMcbLruQueue;
        v9[1] = v10;
        *v10 = v9;
        qword_1C0083BA8 = (__int64)v9;
        ++NtfsMcbCurrentLevel;
      }
      KeReleaseGuardedMutex(&NtfsMcbMutex);
    }
  }
  ExReleaseAutoExpandPushLockExclusive(a1 + 416, 0LL, v5);
  ExAcquireAutoExpandPushLockExclusive(a2 + 416, 0LL);
  for ( i = 0; i < *(_DWORD *)(a2 + 396); ++i )
  {
    v12 = 32LL * i;
    v13 = *(_QWORD *)(v12 + *(_QWORD *)(a2 + 408) + 16);
    if ( v13 )
    {
      *(_QWORD *)(v13 + 24) = a2 + 384;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 408) + v12 + 16) + 32LL) = *(_QWORD *)(a2 + 408) + v12;
    }
  }
  NtfsInitializeNtfsMcb(a1 + 384, a1, (_QWORD *)(a1 + 288), *(_DWORD *)(a1 + 392));
  v14 = a1 + 320;
  *(_QWORD *)(a1 + 344) = a1 + 384;
  *(_QWORD *)(a1 + 352) = *(_QWORD *)(a1 + 408);
  if ( !FsRtlInitializeBaseMcbEx((PBASE_MCB)(a1 + 360), *(POOL_TYPE *)(a1 + 392), 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 3935308LL);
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
    v14 = a1 + 320;
    v17 = (_QWORD *)(a1 + 320);
    *(_QWORD *)(a1 + 336) = MEMORY[0xFFFFF78000000320];
    v15 = (_QWORD *)qword_1C0083BA8;
    if ( *(PVOID **)qword_1C0083BA8 != &NtfsMcbLruQueue )
      __fastfail(3u);
    *v17 = &NtfsMcbLruQueue;
    *(_QWORD *)(a1 + 328) = v15;
    *v15 = v17;
    qword_1C0083BA8 = a1 + 320;
    ++NtfsMcbCurrentLevel;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 408) + 16LL) = v14;
  KeReleaseGuardedMutex(&NtfsMcbMutex);
  ExReleaseAutoExpandPushLockExclusive(a2 + 416, 0LL, v16);
}
