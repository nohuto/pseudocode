/*
 * XREFs of sub_1805D334C @ 0x1805D334C
 * Callers:
 *     sub_1804D55B0 @ 0x1804D55B0 (sub_1804D55B0.c)
 * Callees:
 *     sub_1804DC784 @ 0x1804DC784 (sub_1804DC784.c)
 */

__int64 __fastcall sub_1805D334C(__int64 a1)
{
  __int64 result; // rax

  sub_1804DC784(a1);
  *(_QWORD *)a1 = &off_1806A5880;
  *(_DWORD *)(a1 + 432) = 0;
  *(_BYTE *)(a1 + 436) = 0;
  *(_QWORD *)(a1 + 440) = 0LL;
  *(_QWORD *)(a1 + 448) = 0LL;
  *(_QWORD *)(a1 + 456) = 0LL;
  *(_QWORD *)(a1 + 464) = 0LL;
  *(_QWORD *)(a1 + 472) = 0LL;
  *(_QWORD *)(a1 + 480) = 0LL;
  *(_QWORD *)(a1 + 488) = 0LL;
  result = a1;
  *(_DWORD *)(a1 + 288) = 2;
  return result;
}
