/*
 * XREFs of sub_1800A97D8 @ 0x1800A97D8
 * Callers:
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A9E74 @ 0x1800A9E74 (sub_1800A9E74.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180169490 @ 0x180169490 (sub_180169490.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800A97D8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // ebx
  __int64 v8; // r8
  int v9; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v12 = a3;
  if ( a4 )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v7 = sub_1800A9E74(a1, a2, &v12);
    if ( v7 >= 0 )
    {
      v9 = sub_180169490(v12, a4, v8);
      v7 = v9;
      if ( v9 < 0 )
        sub_1800E45D0(retaddr, 40LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v9);
      else
        v7 = 0;
    }
    sub_180008184(&v12);
  }
  else
  {
    v7 = -2147467261;
    sub_1800E45D0(retaddr, 37LL, "shell\\inc\\propertysethelpers.h", 2147500035LL);
  }
  return (unsigned int)v7;
}
