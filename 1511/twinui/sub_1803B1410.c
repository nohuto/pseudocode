/*
 * XREFs of sub_1803B1410 @ 0x1803B1410
 * Callers:
 *     sub_1803B1620 @ 0x1803B1620 (sub_1803B1620.c)
 *     sub_1803B1720 @ 0x1803B1720 (sub_1803B1720.c)
 * Callees:
 *     sub_1803A3B30 @ 0x1803A3B30 (sub_1803A3B30.c)
 */

__int64 __fastcall sub_1803B1410(__int64 a1)
{
  __int64 result; // rax

  sub_1803A3B30(a1);
  *(_QWORD *)(a1 + 496) = 0LL;
  *(_QWORD *)a1 = &off_18067F880;
  *(_QWORD *)(a1 + 488) = &off_18067FA00;
  result = a1;
  *(_QWORD *)(a1 + 504) = 0LL;
  *(_QWORD *)(a1 + 512) = 0LL;
  *(_DWORD *)(a1 + 520) = 0;
  *(_BYTE *)(a1 + 224) = 1;
  return result;
}
