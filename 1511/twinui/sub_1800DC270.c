/*
 * XREFs of sub_1800DC270 @ 0x1800DC270
 * Callers:
 *     sub_18004975C @ 0x18004975C (sub_18004975C.c)
 *     sub_1800D9EA8 @ 0x1800D9EA8 (sub_1800D9EA8.c)
 * Callees:
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 */

__int64 __fastcall sub_1800DC270(__int64 a1)
{
  __int64 result; // rax

  sub_1800B83EC(a1);
  *(_QWORD *)a1 = off_1805F0A48;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 40) = 100;
  return result;
}
