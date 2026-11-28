/*
 * XREFs of sub_1801E893C @ 0x1801E893C
 * Callers:
 *     sub_1801E7AC8 @ 0x1801E7AC8 (sub_1801E7AC8.c)
 *     sub_1801E7FC4 @ 0x1801E7FC4 (sub_1801E7FC4.c)
 *     sub_1801E8690 @ 0x1801E8690 (sub_1801E8690.c)
 *     sub_1801E87D0 @ 0x1801E87D0 (sub_1801E87D0.c)
 * Callees:
 *     sub_1801E8A80 @ 0x1801E8A80 (sub_1801E8A80.c)
 */

__int64 __fastcall sub_1801E893C(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1801E8A80(v1 + 16);
  }
  return result;
}
