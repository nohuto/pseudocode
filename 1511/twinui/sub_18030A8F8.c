/*
 * XREFs of sub_18030A8F8 @ 0x18030A8F8
 * Callers:
 *     sub_180309110 @ 0x180309110 (sub_180309110.c)
 * Callees:
 *     sub_18032EF70 @ 0x18032EF70 (sub_18032EF70.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 */

__int64 __fastcall sub_18030A8F8(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx

  v3 = *a3;
  sub_180331014(*a3, *(_DWORD *)(***(_QWORD ***)a1 + 216LL), ***(_QWORD ***)a1, 0, 1);
  sub_18032EF70(v3, 0LL);
  return 1LL;
}
