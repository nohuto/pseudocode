/*
 * XREFs of sub_1801E2518 @ 0x1801E2518
 * Callers:
 *     sub_18017571B @ 0x18017571B (sub_18017571B.c)
 *     sub_18017572D @ 0x18017572D (sub_18017572D.c)
 * Callees:
 *     sub_180053EC0 @ 0x180053EC0 (sub_180053EC0.c)
 */

__int64 __fastcall sub_1801E2518(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_180053EC0(result);
  }
  return result;
}
