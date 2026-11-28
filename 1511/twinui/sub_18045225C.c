/*
 * XREFs of sub_18045225C @ 0x18045225C
 * Callers:
 *     sub_1804506E4 @ 0x1804506E4 (sub_1804506E4.c)
 * Callees:
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

__int64 __fastcall sub_18045225C(__int64 a1)
{
  __int64 result; // rax

  sub_1801F4988(a1);
  *(_QWORD *)a1 = off_18068F3B8;
  *(_QWORD *)(a1 + 16) = off_18068F458;
  *(_QWORD *)(a1 + 24) = off_180612C68;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = off_18061EB98;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = off_18061EB98;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_DWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 104) = off_18061EB98;
  result = a1;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  return result;
}
