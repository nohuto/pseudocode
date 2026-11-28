/*
 * XREFs of sub_1801E8548 @ 0x1801E8548
 * Callers:
 *     sub_1801E7AC8 @ 0x1801E7AC8 (sub_1801E7AC8.c)
 * Callees:
 *     sub_1801E8A80 @ 0x1801E8A80 (sub_1801E8A80.c)
 */

__int64 __fastcall sub_1801E8548(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_1801E8A80(v4 + 16);
  *a1 = a2;
  return result;
}
