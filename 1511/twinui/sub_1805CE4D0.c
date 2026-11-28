/*
 * XREFs of sub_1805CE4D0 @ 0x1805CE4D0
 * Callers:
 *     sub_1805CE3E0 @ 0x1805CE3E0 (sub_1805CE3E0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1805CE2D0 @ 0x1805CE2D0 (sub_1805CE2D0.c)
 */

__int64 __fastcall sub_1805CE4D0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int128 v9; // [rsp+20h] [rbp-38h] BYREF
  wchar_t *v10[5]; // [rsp+30h] [rbp-28h] BYREF

  memset(v10, 0, 24);
  sub_1800C5F00(v10, L"%s%u", L"eApplicationCommandButton", (unsigned int)(a3 + 1));
  *(_QWORD *)&v9 = a2;
  DWORD2(v9) = a3;
  LODWORD(a2) = sub_1805CE2D0(a1, a4, (__int64)v10[0], &v9);
  sub_1800C57DC((__int64)v10);
  return (unsigned int)a2;
}
