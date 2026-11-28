/*
 * XREFs of sub_1803943D4 @ 0x1803943D4
 * Callers:
 *     sub_18039433C @ 0x18039433C (sub_18039433C.c)
 * Callees:
 *     sub_1803927A0 @ 0x1803927A0 (sub_1803927A0.c)
 */

__int64 __fastcall sub_1803943D4(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 result; // rax

  sub_1803927A0(a1);
  *(_DWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = off_18067D0A0;
  *(_DWORD *)(a1 + 20) = a4;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_DWORD *)(a1 + 76) = a3;
  *(_BYTE *)(a1 + 72) = 0;
  result = a1;
  *(_DWORD *)(a1 + 80) = HIDWORD(a3);
  return result;
}
