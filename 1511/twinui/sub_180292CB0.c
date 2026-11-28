/*
 * XREFs of sub_180292CB0 @ 0x180292CB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802931B0 @ 0x1802931B0 (sub_1802931B0.c)
 */

__int64 __fastcall sub_180292CB0(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sub_1802931B0(a1 - 16);
  v2 = v1;
  if ( v1 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      293,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v1);
  return v2;
}
