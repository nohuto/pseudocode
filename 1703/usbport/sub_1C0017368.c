/*
 * XREFs of sub_1C0017368 @ 0x1C0017368
 * Callers:
 *     sub_1C0004140 @ 0x1C0004140 (sub_1C0004140.c)
 *     sub_1C0005658 @ 0x1C0005658 (sub_1C0005658.c)
 *     sub_1C0005758 @ 0x1C0005758 (sub_1C0005758.c)
 *     sub_1C0005D04 @ 0x1C0005D04 (sub_1C0005D04.c)
 *     sub_1C000B740 @ 0x1C000B740 (sub_1C000B740.c)
 *     sub_1C00100B0 @ 0x1C00100B0 (sub_1C00100B0.c)
 *     sub_1C0017028 @ 0x1C0017028 (sub_1C0017028.c)
 *     sub_1C0018DDC @ 0x1C0018DDC (sub_1C0018DDC.c)
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 *     sub_1C0019C14 @ 0x1C0019C14 (sub_1C0019C14.c)
 *     sub_1C0019D20 @ 0x1C0019D20 (sub_1C0019D20.c)
 *     sub_1C0019E88 @ 0x1C0019E88 (sub_1C0019E88.c)
 *     sub_1C001AC10 @ 0x1C001AC10 (sub_1C001AC10.c)
 *     CsqCompleteCanceledIrp @ 0x1C001ADB0 (CsqCompleteCanceledIrp.c)
 *     sub_1C003392C @ 0x1C003392C (sub_1C003392C.c)
 *     sub_1C003F028 @ 0x1C003F028 (sub_1C003F028.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall sub_1C0017368(__int64 a1, KIRQL *a2)
{
  ULONG_PTR v2; // rbx
  KIRQL result; // al

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  result = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  *a2 = result;
  return result;
}
