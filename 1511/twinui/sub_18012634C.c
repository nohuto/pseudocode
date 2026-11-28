/*
 * XREFs of sub_18012634C @ 0x18012634C
 * Callers:
 *     sub_1801249A8 @ 0x1801249A8 (sub_1801249A8.c)
 *     sub_180124A70 @ 0x180124A70 (sub_180124A70.c)
 * Callees:
 *     sub_180126370 @ 0x180126370 (sub_180126370.c)
 */

__int64 __fastcall sub_18012634C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180126370(v1);
  }
  return result;
}
