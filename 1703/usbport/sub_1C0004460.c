/*
 * XREFs of sub_1C0004460 @ 0x1C0004460
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C001B98C @ 0x1C001B98C (sub_1C001B98C.c)
 *     sub_1C001BD4C @ 0x1C001BD4C (sub_1C001BD4C.c)
 *     sub_1C001C534 @ 0x1C001C534 (sub_1C001C534.c)
 */

__int64 __fastcall sub_1C0004460(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rdi
  int v8; // r15d
  KIRQL v9; // al
  KIRQL v11; // bl

  sub_1C0014520(a1);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v6);
  v7 = *(_QWORD *)(*(_QWORD *)(v6 + 16) + 64LL);
  sub_1C0014520(v7);
  sub_1C001C534(*(_QWORD *)(v6 + 16));
  v8 = sub_1C0004550(*(_QWORD *)(v6 + 16), a2, a3);
  if ( v8 < 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 4672));
    sub_1C001BD4C(*(_QWORD *)(v6 + 16), a3, *(unsigned int *)(a3 + 20), 5LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4672), v11);
  }
  else
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1312));
    if ( *(_QWORD *)(a1 + 64) == a2 )
      *(_QWORD *)(a1 + 64) = a3;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1312), v9);
    sub_1C0015240(*(_QWORD *)(v6 + 16), a2, a1, 1147499107LL, 0);
  }
  sub_1C001B98C(*(_QWORD *)(v6 + 16));
  return (unsigned int)v8;
}
