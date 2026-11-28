/*
 * XREFs of sub_1802C6C94 @ 0x1802C6C94
 * Callers:
 *     sub_1802BF030 @ 0x1802BF030 (sub_1802BF030.c)
 *     sub_1802BF7F0 @ 0x1802BF7F0 (sub_1802BF7F0.c)
 * Callees:
 *     sub_1802BE0A8 @ 0x1802BE0A8 (sub_1802BE0A8.c)
 *     sub_1802BF78C @ 0x1802BF78C (sub_1802BF78C.c)
 *     sub_1802C6D20 @ 0x1802C6D20 (sub_1802C6D20.c)
 */

__int64 __fastcall sub_1802C6C94(__int64 a1, __int64 *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 176) )
  {
    sub_1802BF78C((_QWORD *)(a1 + 168));
    if ( a2 )
      return sub_1802BE0A8(a2, a1 + 64, v4, v5);
    else
      return sub_1802C6D20(a1 + 64);
  }
  return result;
}
