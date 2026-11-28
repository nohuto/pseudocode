/*
 * XREFs of sub_1803DEA34 @ 0x1803DEA34
 * Callers:
 *     sub_1803E0320 @ 0x1803E0320 (sub_1803E0320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800343FC @ 0x1800343FC (sub_1800343FC.c)
 *     sub_180034AF8 @ 0x180034AF8 (sub_180034AF8.c)
 *     sub_180034CD4 @ 0x180034CD4 (sub_180034CD4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1801663A8 @ 0x1801663A8 (sub_1801663A8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803DEA34(_QWORD *a1, __int64 a2, volatile signed __int64 *a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  volatile signed __int64 *v15; // [rsp+70h] [rbp+30h] BYREF

  v15 = a3;
  v13[2] = -2LL;
  v13[1] = a4;
  v12 = 0LL;
  sub_180008184(&v12);
  v7 = sub_1800343FC(v6, (__int64)&v12);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v15 = 0LL;
    sub_18010C694(&v15);
    v9 = sub_1801663A8();
    v8 = v9;
    if ( v9 >= 0 )
    {
      v13[0] = 0LL;
      v10 = sub_180034CD4(&v15, v13);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = sub_180034AF8(a1, a2, v13[0]);
        if ( v8 >= 0 )
          v8 = 0;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 77, (int)"shell\\inc\\propertysethelpers.h", v10);
      }
      sub_180008184(v13);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 75, (int)"shell\\inc\\propertysethelpers.h", v9);
    }
    sub_18010C694(&v15);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 73, (int)"shell\\inc\\propertysethelpers.h", v7);
  }
  sub_180008184(&v12);
  return (unsigned int)v8;
}
