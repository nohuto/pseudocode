/*
 * XREFs of sub_1800642E0 @ 0x1800642E0
 * Callers:
 *     sub_18012C37C @ 0x18012C37C (sub_18012C37C.c)
 *     sub_180167430 @ 0x180167430 (sub_180167430.c)
 *     sub_180167440 @ 0x180167440 (sub_180167440.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800642E0(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 268));
}
