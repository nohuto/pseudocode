/*
 * XREFs of sub_1802A45A8 @ 0x1802A45A8
 * Callers:
 *     sub_180045A38 @ 0x180045A38 (sub_180045A38.c)
 *     sub_1801E225C @ 0x1801E225C (sub_1801E225C.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 */

__int64 __fastcall sub_1802A45A8(__int64 a1, __int64 *a2)
{
  __int64 v2; // rcx
  int (__fastcall ***v3)(_QWORD, void *, __int64 *); // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0LL;
  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 && (v3 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(v2 + 32)) != 0LL )
  {
    *a2 = sub_18011E1C8(v3);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 126, (int)"shell\\twinui\\experiencemanagers\\lib\\startsizingframe.cpp", -2147023728);
    return 2147943568LL;
  }
}
