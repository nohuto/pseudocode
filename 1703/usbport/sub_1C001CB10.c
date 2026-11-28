/*
 * XREFs of sub_1C001CB10 @ 0x1C001CB10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C760 @ 0x1C001C760 (sub_1C001C760.c)
 */

__int64 __fastcall sub_1C001CB10(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v6; // rsi
  _QWORD *v7; // r15
  ULONG_PTR v8; // rbx
  KSPIN_LOCK *v9; // rdi
  KIRQL v10; // al
  __int64 v11; // rbx

  sub_1C0014520(a1, *(_DWORD *)a1, 0x43737542u);
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C0014520(v6, *(_DWORD *)v6, 0x4F445052u);
  v7 = *(_QWORD **)(v6 + 16);
  v8 = v7[8];
  sub_1C0014520(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v8 + 1528);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1528));
  v11 = *(_QWORD *)(v6 + 1088);
  *(_QWORD *)(v6 + 1096) = a2;
  *(_QWORD *)(v6 + 1088) = a3;
  KeReleaseSpinLock(v9, v10);
  if ( v11 )
    return 3221225760LL;
  sub_1C001C760(v7);
  return 0LL;
}
