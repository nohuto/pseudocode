/*
 * XREFs of sub_1C003BE78 @ 0x1C003BE78
 * Callers:
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 * Callees:
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C0005330 @ 0x1C0005330 (sub_1C0005330.c)
 *     sub_1C0005E44 @ 0x1C0005E44 (sub_1C0005E44.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C001BD4C @ 0x1C001BD4C (sub_1C001BD4C.c)
 *     sub_1C0040A34 @ 0x1C0040A34 (sub_1C0040A34.c)
 */

__int64 __fastcall sub_1C003BE78(_QWORD *a1)
{
  ULONG_PTR v1; // r14
  __int64 v3; // r8
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  ULONG_PTR v7; // rbp
  __int64 v8; // rcx
  KIRQL v9; // bl
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+20h] [rbp-28h]
  _QWORD v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = a1[8];
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  sub_1C0005E44((__int64)a1, (__int64)v13, v3, 1147232833, v12, v13);
  while ( 1 )
  {
    result = v13[0];
    if ( (_QWORD *)v13[0] == v13 )
      break;
    v5 = *(_QWORD *)v13[0];
    if ( *(_QWORD **)(v13[0] + 8LL) != v13 || *(_QWORD *)(v5 + 8) != v13[0] )
      __fastfail(3u);
    v13[0] = *(_QWORD *)v13[0];
    *(_QWORD *)(v5 + 8) = v13;
    v6 = a1[8];
    v7 = *(_QWORD *)(result - 48);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v8 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_QWORD *)(v8 + 16) = 0LL;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_DWORD *)v8 = 1986284364;
      *(_QWORD *)(v8 + 8) = v7;
    }
    KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4672));
    sub_1C001BD4C((__int64)a1, (_DWORD *)v7, 8, 14);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4672), v9);
    sub_1C0005330(a1, v7, 1);
    if ( *(_QWORD *)(v7 + 72) )
      sub_1C0040A34(v7, a1);
    sub_1C0004D4C(v7, a1, v7 + 80);
    v10 = a1[8];
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_QWORD *)(v11 + 16) = 0LL;
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_DWORD *)v11 = 1986284373;
      *(_QWORD *)(v11 + 8) = v7;
    }
    KeReleaseSemaphore((PRKSEMAPHORE)(v10 + 1576), 16, 1, 0);
    sub_1C0015240((__int64)a1, (struct _KEVENT *)v7, (__int64)v13, 0x44616241u, 1);
  }
  return result;
}
