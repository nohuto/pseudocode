/*
 * XREFs of sub_1803A34C0 @ 0x1803A34C0
 * Callers:
 *     sub_1803A0CD4 @ 0x1803A0CD4 (sub_1803A0CD4.c)
 * Callees:
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

__int64 __fastcall sub_1803A34C0(__int64 a1, int a2)
{
  __int64 result; // rax

  sub_1801F4988(a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)a1 = off_18067E750;
  result = a1;
  *(_DWORD *)(a1 + 24) = a2;
  *(_BYTE *)(a1 + 28) = 0;
  return result;
}
