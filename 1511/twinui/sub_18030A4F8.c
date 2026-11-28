/*
 * XREFs of sub_18030A4F8 @ 0x18030A4F8
 * Callers:
 *     sub_1803095D8 @ 0x1803095D8 (sub_1803095D8.c)
 * Callees:
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 */

__int64 __fastcall sub_18030A4F8(__int64 a1, __int64 a2, _QWORD *a3)
{
  _BYTE *v3; // r9

  v3 = *(_BYTE **)(**(_QWORD **)a1 + 8LL);
  LOBYTE(v3) = *v3;
  sub_180331014(*a3, *(_DWORD *)(***(_QWORD ***)a1 + 216LL), (_DWORD)a3, (_DWORD)v3, 0);
  return 1LL;
}
