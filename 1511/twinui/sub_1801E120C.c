/*
 * XREFs of sub_1801E120C @ 0x1801E120C
 * Callers:
 *     sub_180238134 @ 0x180238134 (sub_180238134.c)
 * Callees:
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 */

__int64 __fastcall sub_1801E120C(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_180097310(v4);
  *a1 = a2;
  return result;
}
