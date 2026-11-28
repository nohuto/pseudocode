/*
 * XREFs of sub_1803DFB30 @ 0x1803DFB30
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
 *     sub_1801611E0 @ 0x1801611E0 (sub_1801611E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803DFB30(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  int v3; // ebx
  int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int64 *v7[2]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v8[4]; // [rsp+38h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]

  v7[1] = (volatile signed __int64 *)-2LL;
  *a2 = 0LL;
  sub_1800A978C(v7, *(_QWORD *)(a1 + 88));
  sub_1800B37D4((__int64)v8, (const WCHAR *)L"72BE0977-A698-4946-9E20-360421337530");
  v2 = v8[0];
  v6 = 0LL;
  sub_180008184(&v6);
  v3 = sub_1800A9E74(v7, v2, (__int64)&v6);
  if ( v3 < 0 )
    goto LABEL_2;
  v4 = sub_1801611E0();
  v3 = v4;
  if ( v4 < 0 )
  {
    sub_1800E45D0((int)retaddr, 40, (int)"shell\\inc\\propertysethelpers.h", v4);
LABEL_2:
    sub_180008184(&v6);
    goto LABEL_6;
  }
  sub_180008184(&v6);
  v3 = 0;
LABEL_6:
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 178, (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalexperienceoptions.cpp", v3);
  sub_18010C694(v7);
  return (unsigned int)v3;
}
