/*
 * XREFs of sub_1803DF9F0 @ 0x1803DF9F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800A978C @ 0x1800A978C (sub_1800A978C.c)
 *     sub_1800A9E74 @ 0x1800A9E74 (sub_1800A9E74.c)
 *     sub_1800B37D4 @ 0x1800B37D4 (sub_1800B37D4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801611F4 @ 0x1801611F4 (sub_1801611F4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DF9F0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // ebx
  int v5; // eax
  __int64 v7; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int64 *v8[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v9[4]; // [rsp+38h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v8[1] = (volatile signed __int64 *)-2LL;
  sub_1800A978C(v8, *(_QWORD *)(a1 + 88));
  sub_1800B37D4((__int64)v9, (const WCHAR *)L"5F4FE45F-D7DD-4718-B7F5-F2546747B254");
  v3 = v9[0];
  if ( !a2 )
  {
    v4 = -2147467261;
    sub_1800E45D0((int)retaddr, 37, (int)"shell\\inc\\propertysethelpers.h", -2147467261);
LABEL_9:
    sub_1800E45D0((int)retaddr, 229, (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp", v4);
    goto LABEL_10;
  }
  v7 = 0LL;
  sub_180008184(&v7);
  v4 = sub_1800A9E74(v8, v3, (__int64)&v7);
  if ( v4 < 0 )
    goto LABEL_4;
  v5 = sub_1801611F4();
  v4 = v5;
  if ( v5 < 0 )
  {
    sub_1800E45D0((int)retaddr, 40, (int)"shell\\inc\\propertysethelpers.h", v5);
LABEL_4:
    sub_180008184(&v7);
    goto LABEL_8;
  }
  sub_180008184(&v7);
  v4 = 0;
LABEL_8:
  if ( v4 < 0 )
    goto LABEL_9;
LABEL_10:
  sub_18010C694(v8);
  return (unsigned int)v4;
}
