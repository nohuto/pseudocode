/*
 * XREFs of sub_1801FB578 @ 0x1801FB578
 * Callers:
 *     sub_1801F8030 @ 0x1801F8030 (sub_1801F8030.c)
 *     sub_1801F8180 @ 0x1801F8180 (sub_1801F8180.c)
 * Callees:
 *     sub_1801FE910 @ 0x1801FE910 (sub_1801FE910.c)
 */

__int64 __fastcall sub_1801FB578(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1801FE910(v4);
  *a1 = a2;
  return result;
}
