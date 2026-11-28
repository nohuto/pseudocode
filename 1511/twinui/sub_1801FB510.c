/*
 * XREFs of sub_1801FB510 @ 0x1801FB510
 * Callers:
 *     sub_1801F7790 @ 0x1801F7790 (sub_1801F7790.c)
 * Callees:
 *     sub_1801FEA30 @ 0x1801FEA30 (sub_1801FEA30.c)
 */

__int64 __fastcall sub_1801FB510(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1801FEA30(v4);
  *a1 = a2;
  return result;
}
