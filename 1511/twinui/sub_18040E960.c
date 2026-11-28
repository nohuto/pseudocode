/*
 * XREFs of sub_18040E960 @ 0x18040E960
 * Callers:
 *     sub_180408814 @ 0x180408814 (sub_180408814.c)
 *     sub_180463B10 @ 0x180463B10 (sub_180463B10.c)
 * Callees:
 *     sub_18040D244 @ 0x18040D244 (sub_18040D244.c)
 */

__int64 __fastcall sub_18040E960(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax

  sub_18040D244((_QWORD *)a1);
  *(_QWORD *)(a1 + 32) = a2;
  *(_QWORD *)a1 = &off_180688B68;
  *(_QWORD *)(a1 + 8) = off_180691460;
  *(_QWORD *)(a1 + 40) = a3;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 68) = a4;
  return result;
}
