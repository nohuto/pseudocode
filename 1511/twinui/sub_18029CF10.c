/*
 * XREFs of sub_18029CF10 @ 0x18029CF10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 *     sub_18029ABA0 @ 0x18029ABA0 (sub_18029ABA0.c)
 */

__int64 __fastcall sub_18029CF10(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  sub_18029ABA0((__int128 *)(a1 + 272));
  v2 = sub_18028EFE0(a1 + 48);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      511,
      (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      v2);
  return v3;
}
