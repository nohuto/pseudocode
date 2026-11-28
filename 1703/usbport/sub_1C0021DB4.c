/*
 * XREFs of sub_1C0021DB4 @ 0x1C0021DB4
 * Callers:
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0014708 @ 0x1C0014708 (sub_1C0014708.c)
 *     sub_1C001C9EC @ 0x1C001C9EC (sub_1C001C9EC.c)
 */

_QWORD *__fastcall sub_1C0021DB4(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // al
  _QWORD *v6; // rsi
  KIRQL v7; // r15

  v2 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = *(_QWORD **)(v2 + 1040);
  v7 = v5;
  *(_QWORD *)(v2 + 1040) = a2;
  if ( a2 )
    sub_1C0014708(a1, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 1048), v7);
  if ( v6 )
    sub_1C001C9EC(a1, v6, 0);
  return v6;
}
