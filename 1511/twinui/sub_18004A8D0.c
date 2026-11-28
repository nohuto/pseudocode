/*
 * XREFs of sub_18004A8D0 @ 0x18004A8D0
 * Callers:
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 * Callees:
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 */

bool __fastcall sub_18004A8D0(__int64 a1, __int64 a2)
{
  bool v2; // bl
  char v4; // [rsp+40h] [rbp+18h] BYREF

  v2 = *(_QWORD *)sub_180065ACC(a1, &v4, a2) != 0LL;
  sub_1800905C0(&v4);
  return v2;
}
