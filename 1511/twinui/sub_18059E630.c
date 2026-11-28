/*
 * XREFs of sub_18059E630 @ 0x18059E630
 * Callers:
 *     sub_18059E16C @ 0x18059E16C (sub_18059E16C.c)
 * Callees:
 *     sub_1800C08C0 @ 0x1800C08C0 (sub_1800C08C0.c)
 */

__int64 __fastcall sub_18059E630(__int64 a1, _OWORD *a2, _OWORD *a3, _DWORD *a4, _QWORD *a5, _QWORD *a6, __int64 a7)
{
  *(_OWORD *)(a1 + 48) = *a2;
  *(_OWORD *)(a1 + 64) = *a3;
  *(_DWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 32) = *a5;
  *(_QWORD *)(a1 + 40) = *a6;
  sub_1800C08C0((__int64 *)(a1 + 24), a7);
  return 0LL;
}
