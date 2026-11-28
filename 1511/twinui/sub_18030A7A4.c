/*
 * XREFs of sub_18030A7A4 @ 0x18030A7A4
 * Callers:
 *     sub_180308C78 @ 0x180308C78 (sub_180308C78.c)
 * Callees:
 *     sub_180316C5C @ 0x180316C5C (sub_180316C5C.c)
 */

__int64 __fastcall sub_18030A7A4(_QWORD ***a1, unsigned int *a2, __int64 *a3)
{
  __int64 v3; // r8

  v3 = *a3;
  if ( v3 )
    sub_180316C5C(***a1, *a2, v3, 1LL);
  return 1LL;
}
