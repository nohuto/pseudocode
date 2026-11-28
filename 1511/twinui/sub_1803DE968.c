/*
 * XREFs of sub_1803DE968 @ 0x1803DE968
 * Callers:
 *     sub_1803DFC50 @ 0x1803DFC50 (sub_1803DFC50.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A9E74 @ 0x1800A9E74 (sub_1800A9E74.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801663A8 @ 0x1801663A8 (sub_1801663A8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803DE968(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v6; // ebx
  int v7; // eax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  if ( a4 )
  {
    v10 = 0LL;
    sub_180008184(&v10);
    v6 = sub_1800A9E74(a1, a2, (__int64)&v10);
    if ( v6 >= 0 )
    {
      v7 = sub_1801663A8();
      v6 = v7;
      if ( v7 >= 0 )
        v6 = 0;
      else
        sub_1800E45D0((int)retaddr, 40, (int)"shell\\inc\\propertysethelpers.h", v7);
    }
    sub_180008184(&v10);
  }
  else
  {
    v6 = -2147467261;
    sub_1800E45D0((int)retaddr, 37, (int)"shell\\inc\\propertysethelpers.h", -2147467261);
  }
  return (unsigned int)v6;
}
