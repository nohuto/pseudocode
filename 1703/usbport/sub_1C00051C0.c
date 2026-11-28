/*
 * XREFs of sub_1C00051C0 @ 0x1C00051C0
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C003A3CC @ 0x1C003A3CC (sub_1C003A3CC.c)
 *     sub_1C003CC98 @ 0x1C003CC98 (sub_1C003CC98.c)
 * Callees:
 *     sub_1C0005330 @ 0x1C0005330 (sub_1C0005330.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001BD4C @ 0x1C001BD4C (sub_1C001BD4C.c)
 */

NTSTATUS __fastcall sub_1C00051C0(_QWORD *a1, struct _KEVENT *a2, unsigned int a3, char a4)
{
  ULONG_PTR v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  KIRQL v11; // bl
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx

  sub_1C0014520((ULONG_PTR)a2);
  v8 = a1[8];
  sub_1C0014520(v8);
  v9 = a1[8];
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 1148020082;
    *(_QWORD *)(v10 + 8) = a2;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  if ( a4 )
  {
    v15 = a1[8];
    if ( *(_QWORD *)(v15 + 40) )
    {
      v16 = *(_QWORD *)(v15 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
      *(_DWORD *)v16 = 1986284364;
      *(_QWORD *)(v16 + 8) = a2;
      *(_QWORD *)(v16 + 16) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
    }
    KeWaitForSingleObject((PVOID)(v15 + 1576), Executive, 0, 0, 0LL);
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 4672));
  sub_1C001BD4C(a1, a2, 8LL, a3);
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 4672), v11);
  sub_1C0005330(a1, (ULONG_PTR)a2);
  if ( a4 )
  {
    v17 = a1[8];
    if ( *(_QWORD *)(v17 + 40) )
    {
      v18 = *(_QWORD *)(v17 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v17 + 24)) & *(_DWORD *)(v17 + 32));
      *(_DWORD *)v18 = 1986284373;
      *(_QWORD *)(v18 + 8) = a2;
      *(_QWORD *)(v18 + 16) = 0LL;
      *(_QWORD *)(v18 + 24) = 0LL;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v17 + 1576), 16, 1, 0);
  }
  if ( _InterlockedDecrement(&a2[2].Header.Lock) < 0 )
  {
    KeSetEvent(a2 + 1, 0, 0);
    v12 = a1[8];
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 826819667;
      *(_QWORD *)(v13 + 8) = a2;
      *(_QWORD *)(v13 + 16) = 0LL;
      *(_QWORD *)(v13 + 24) = 0LL;
    }
  }
  return KeWaitForSingleObject(&a2[1], Executive, 0, 0, 0LL);
}
