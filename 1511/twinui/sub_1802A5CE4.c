/*
 * XREFs of sub_1802A5CE4 @ 0x1802A5CE4
 * Callers:
 *     sub_180292E10 @ 0x180292E10 (sub_180292E10.c)
 *     sub_180293520 @ 0x180293520 (sub_180293520.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18028EFE0 @ 0x18028EFE0 (sub_18028EFE0.c)
 */

__int64 __fastcall sub_1802A5CE4(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_18028EFE0(a1 + 56);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0((int)retaddr, 702, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v1);
  return v2;
}
