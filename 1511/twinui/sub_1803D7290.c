/*
 * XREFs of sub_1803D7290 @ 0x1803D7290
 * Callers:
 *     sub_1803D72EC @ 0x1803D72EC (sub_1803D72EC.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1803D40FC @ 0x1803D40FC (sub_1803D40FC.c)
 *     sub_1803DB8F8 @ 0x1803DB8F8 (sub_1803DB8F8.c)
 */

__int64 __fastcall sub_1803D7290(__int64 a1, __int64 a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  sub_1803D40FC((__int64)L"Dismissing view", &v7);
  v3 = sub_1803DB8F8(a1 - 96, v7);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      744,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      v3);
  return v4;
}
