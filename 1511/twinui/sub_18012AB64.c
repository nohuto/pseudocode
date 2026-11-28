/*
 * XREFs of sub_18012AB64 @ 0x18012AB64
 * Callers:
 *     sub_18012A61C @ 0x18012A61C (sub_18012A61C.c)
 * Callees:
 *     sub_18012AD5C @ 0x18012AD5C (sub_18012AD5C.c)
 */

__int64 __fastcall sub_18012AB64(__int64 a1)
{
  sub_18012AD5C();
  *(_QWORD *)a1 = &off_180612878;
  *(_QWORD *)(a1 + 16) = off_180612810;
  *(_QWORD *)(a1 + 24) = off_1806127F0;
  *(_QWORD *)(a1 + 64) = off_1806127D0;
  *(_QWORD *)(a1 + 72) = off_1806127B0;
  *(_QWORD *)(a1 + 80) = off_180612788;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_DWORD *)(a1 + 128) = 0;
  return a1;
}
