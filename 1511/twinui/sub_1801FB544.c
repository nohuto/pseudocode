/*
 * XREFs of sub_1801FB544 @ 0x1801FB544
 * Callers:
 *     sub_1801F7DD8 @ 0x1801F7DD8 (sub_1801F7DD8.c)
 *     sub_1801F7F24 @ 0x1801F7F24 (sub_1801F7F24.c)
 * Callees:
 *     sub_1801FE880 @ 0x1801FE880 (sub_1801FE880.c)
 */

__int64 __fastcall sub_1801FB544(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1801FE880(v4);
  *a1 = a2;
  return result;
}
