/*
 * XREFs of sub_1803DBBB4 @ 0x1803DBBB4
 * Callers:
 *     sub_1803DB800 @ 0x1803DB800 (sub_1803DB800.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801E2CB4 @ 0x1801E2CB4 (sub_1801E2CB4.c)
 *     sub_1803DBE24 @ 0x1803DBE24 (sub_1803DBE24.c)
 *     sub_1803DE3D4 @ 0x1803DE3D4 (sub_1803DE3D4.c)
 */

__int64 __fastcall sub_1803DBBB4(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rbx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  sub_1803DBE24(a1, &v8, a2);
  v5 = v8;
  if ( v8 == *(_QWORD *)(a1 + 272) )
  {
    sub_1800E45D0(
      (int)retaddr,
      1328,
      (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      -2147023728);
    return 2147943568LL;
  }
  else
  {
    sub_1801E2CB4(a3, (__int64 *)(v8 + 24));
    sub_1803DE3D4(a1 + 272, &v8, v5);
    return 0LL;
  }
}
