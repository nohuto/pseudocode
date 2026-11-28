/*
 * XREFs of sub_1802FD5A8 @ 0x1802FD5A8
 * Callers:
 *     sub_1802FD7D8 @ 0x1802FD7D8 (sub_1802FD7D8.c)
 * Callees:
 *     sub_1802FC670 @ 0x1802FC670 (sub_1802FC670.c)
 */

__int64 __fastcall sub_1802FD5A8(__int64 a1)
{
  __int64 result; // rax

  sub_1802FC670(a1);
  *(_QWORD *)a1 = off_180672AE0;
  *(_DWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  result = a1;
  *(_BYTE *)(a1 + 120) = 1;
  return result;
}
