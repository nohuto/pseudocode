/*
 * XREFs of sub_1802C4F9C @ 0x1802C4F9C
 * Callers:
 *     sub_1802BED90 @ 0x1802BED90 (sub_1802BED90.c)
 *     sub_1802BF030 @ 0x1802BF030 (sub_1802BF030.c)
 *     sub_1802BF3C0 @ 0x1802BF3C0 (sub_1802BF3C0.c)
 *     sub_1802BF520 @ 0x1802BF520 (sub_1802BF520.c)
 *     sub_1802BF78C @ 0x1802BF78C (sub_1802BF78C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802C4F9C(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 )
    operator delete((void *)a1);
  return v1;
}
