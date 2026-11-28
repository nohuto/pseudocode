/*
 * XREFs of sub_1805C37A8 @ 0x1805C37A8
 * Callers:
 *     sub_1805C4430 @ 0x1805C4430 (sub_1805C4430.c)
 * Callees:
 *     sub_180132630 @ 0x180132630 (sub_180132630.c)
 */

__int64 __fastcall sub_1805C37A8(LPVOID **a1)
{
  __int64 result; // rax
  LPVOID *v3; // rcx

  result = 1LL;
  v3 = *a1;
  if ( v3 )
  {
    result = sub_180132630(v3);
    *a1 = 0LL;
  }
  return result;
}
