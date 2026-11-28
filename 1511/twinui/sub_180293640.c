/*
 * XREFs of sub_180293640 @ 0x180293640
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1802926B4 @ 0x1802926B4 (sub_1802926B4.c)
 */

__int64 __fastcall sub_180293640(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  volatile signed __int64 *v7; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  v3 = sub_1802926B4(&v7);
  v4 = v3;
  if ( v3 >= 0 )
  {
    sub_18010C5EC((__int64 *)&v7);
    v4 = 0;
    *a2 = v7;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      343,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v3);
  }
  sub_18010C694(&v7);
  return v4;
}
