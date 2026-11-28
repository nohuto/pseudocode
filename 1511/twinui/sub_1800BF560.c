/*
 * XREFs of sub_1800BF560 @ 0x1800BF560
 * Callers:
 *     sub_1800E8F90 @ 0x1800E8F90 (sub_1800E8F90.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1800BF560(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  char v7; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 136, &v7);
  *a2 = *(_DWORD *)(a1 + 192);
  sub_180007414((_QWORD *)(a1 + 184));
  *a3 = *(_QWORD *)(a1 + 184);
  sub_180133920(&v7);
  return 0LL;
}
