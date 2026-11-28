/*
 * XREFs of sub_180425BF8 @ 0x180425BF8
 * Callers:
 *     sub_18042512C @ 0x18042512C (sub_18042512C.c)
 *     sub_180425334 @ 0x180425334 (sub_180425334.c)
 * Callees:
 *     sub_1805CB090 @ 0x1805CB090 (sub_1805CB090.c)
 */

__int64 __fastcall sub_180425BF8(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1805CB090(v4);
  *a1 = a2;
  return result;
}
