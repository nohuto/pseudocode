/*
 * XREFs of sub_1C003CE40 @ 0x1C003CE40
 * Callers:
 *     sub_1C003C4A8 @ 0x1C003C4A8 (sub_1C003C4A8.c)
 * Callees:
 *     sub_1C00204D4 @ 0x1C00204D4 (sub_1C00204D4.c)
 */

__int64 __fastcall sub_1C003CE40(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h]

  v5 = -1073741810;
  if ( sub_1C00204D4(a1, a2, a3, a3, v7, a5, 0) )
    return 0;
  return v5;
}
