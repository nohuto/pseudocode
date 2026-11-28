/*
 * XREFs of sub_1802A75B0 @ 0x1802A75B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A50FC @ 0x1802A50FC (sub_1802A50FC.c)
 *     sub_1802A7410 @ 0x1802A7410 (sub_1802A7410.c)
 */

__int64 __fastcall sub_1802A75B0(__int64 a1, volatile signed __int32 *a2, const WCHAR *a3, int a4, const WCHAR *a5)
{
  int v7; // eax
  unsigned int v8; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v7 = sub_1802A7410(a1, (__int64)a2, a3, a4, a5);
  v8 = v7;
  if ( v7 >= 0 )
  {
    sub_1802A50FC((volatile signed __int32 **)(a1 + 416), a2);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 829, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v7);
    return v8;
  }
}
