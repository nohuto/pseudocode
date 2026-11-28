/*
 * XREFs of sub_180013968 @ 0x180013968
 * Callers:
 *     sub_180049204 @ 0x180049204 (sub_180049204.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_18010F570 @ 0x18010F570 (sub_18010F570.c)
 */

__int64 __fastcall sub_180013968(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  sub_18010F570();
  *(_QWORD *)a1 = off_18060B850;
  *(_QWORD *)(a1 + 8) = off_18060B7D8;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 1;
  *(_QWORD *)(a1 + 40) = a2;
  sub_180007414((_QWORD *)(a1 + 40));
  result = a1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  return result;
}
