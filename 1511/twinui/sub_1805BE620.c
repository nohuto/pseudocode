/*
 * XREFs of sub_1805BE620 @ 0x1805BE620
 * Callers:
 *     sub_1805BDAD4 @ 0x1805BDAD4 (sub_1805BDAD4.c)
 * Callees:
 *     sub_1805C1C10 @ 0x1805C1C10 (sub_1805C1C10.c)
 */

__int64 __fastcall sub_1805BE620(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1805C1C10(v4);
  *a1 = a2;
  return result;
}
