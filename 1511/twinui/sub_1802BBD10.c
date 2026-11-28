/*
 * XREFs of sub_1802BBD10 @ 0x1802BBD10
 * Callers:
 *     sub_1802BBB88 @ 0x1802BBB88 (sub_1802BBB88.c)
 * Callees:
 *     sub_1802BBCB0 @ 0x1802BBCB0 (sub_1802BBCB0.c)
 */

__int64 __fastcall sub_1802BBD10(__int64 a1)
{
  __int64 result; // rax

  sub_1802BBCB0(a1);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)a1 = off_18066CEC8;
  *(_QWORD *)(a1 + 16) = &off_18066CEC0;
  result = a1;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 100LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_BYTE *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  return result;
}
