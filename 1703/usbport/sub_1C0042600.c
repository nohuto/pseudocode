/*
 * XREFs of sub_1C0042600 @ 0x1C0042600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C0042600(__int64 a1)
{
  _DEVICE_OBJECT *v1; // rsi
  ULONG_PTR v2; // rdi
  KIRQL v3; // al

  v1 = *(_DEVICE_OBJECT **)(a1 + 968);
  v2 = *((_QWORD *)v1 + 8);
  sub_1C0014520(v2, *(_DWORD *)v2, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 2336));
  *(_DWORD *)(v2 + 1332) |= 1u;
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 2336), v3);
  return sub_1C0041828(v1);
}
