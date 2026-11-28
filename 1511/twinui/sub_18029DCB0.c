/*
 * XREFs of sub_18029DCB0 @ 0x18029DCB0
 * Callers:
 *     sub_18029DD10 @ 0x18029DD10 (sub_18029DD10.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 *     sub_18029AE54 @ 0x18029AE54 (sub_18029AE54.c)
 */

__int64 __fastcall sub_18029DCB0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*(_QWORD *)(a1 + 48) )
    return 0LL;
  sub_18029AE54((__int128 *)(a1 + 288));
  v2 = sub_18028EFE0(a1 + 64);
  v3 = v2;
  if ( v2 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      539,
      (int)"shell\\twinui\\experiencemanagers\\lib\\quickconnectexperiencemanager.cpp",
      v2);
  return v3;
}
