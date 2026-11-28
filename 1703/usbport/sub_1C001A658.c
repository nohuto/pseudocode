/*
 * XREFs of sub_1C001A658 @ 0x1C001A658
 * Callers:
 *     sub_1C0003764 @ 0x1C0003764 (sub_1C0003764.c)
 *     sub_1C001B670 @ 0x1C001B670 (sub_1C001B670.c)
 * Callees:
 *     sub_1C001A320 @ 0x1C001A320 (sub_1C001A320.c)
 *     sub_1C001A854 @ 0x1C001A854 (sub_1C001A854.c)
 *     sub_1C001A8C0 @ 0x1C001A8C0 (sub_1C001A8C0.c)
 *     sub_1C001B4D0 @ 0x1C001B4D0 (sub_1C001B4D0.c)
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1C001A658(__int64 a1, char a2)
{
  __int64 v2; // rax
  __int64 v3; // rbp
  int v6; // r14d
  KSPIN_LOCK *v7; // rbx
  KIRQL v8; // al
  int v9; // ecx
  bool v10; // zf
  KSPIN_LOCK *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  KIRQL v14; // bl
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = *(_QWORD *)(a1 + 16);
  v6 = *(_DWORD *)(v2 + 60);
  if ( !*(_QWORD *)(v2 + 144) )
    return;
  v7 = (KSPIN_LOCK *)(a1 + 2336);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 2336));
  v9 = *(_DWORD *)(a1 + 1324);
  if ( (v9 & 1) == 0 )
  {
    v11 = v7;
    goto LABEL_18;
  }
  v10 = (v9 & 2) == 0;
  v11 = v7;
  if ( !v10 )
  {
LABEL_18:
    KeReleaseSpinLock(v11, v8);
    return;
  }
  _InterlockedOr((volatile signed __int32 *)(a1 + 1324), 2u);
  KeReleaseSpinLock(v7, v8);
  if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    sub_1C001A8C0(a1);
    v13 = *(_QWORD *)(v3 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v12 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v12 = 726888557;
      *(_QWORD *)(v12 + 8) = 0LL;
      *(_QWORD *)(v12 + 16) = 0LL;
      *(_QWORD *)(v12 + 24) = 0LL;
    }
    *(_QWORD *)(a1 + 1104) = KeGetCurrentThread();
    sub_1C001A320((LARGE_INTEGER)v12, 0xAu);
    if ( a2 )
      sub_1C001B4D0(a1, 0LL);
    if ( (v6 & 0x80000) != 0 )
    {
      v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4784));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 256LL))(*(_QWORD *)(a1 + 1088));
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4784), v14);
      KeFlushQueuedDpcs();
    }
    KeWaitForSingleObject((PVOID)(a1 + 776), Executive, 0, 0, 0LL);
    v15 = *(_QWORD *)(v3 + 64);
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 827551853;
      *(_QWORD *)(v16 + 8) = 0LL;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 144LL))(*(_QWORD *)(a1 + 1088));
    v17 = *(_QWORD *)(v3 + 64);
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 844329069;
      *(_QWORD *)(v18 + 8) = 0LL;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    *(_QWORD *)(a1 + 1104) = 0LL;
    sub_1C001A854(a1);
  }
}
