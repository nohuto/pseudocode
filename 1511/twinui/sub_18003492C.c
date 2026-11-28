/*
 * XREFs of sub_18003492C @ 0x18003492C
 * Callers:
 *     sub_18000E150 @ 0x18000E150 (sub_18000E150.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800343FC @ 0x1800343FC (sub_1800343FC.c)
 *     sub_180034AF8 @ 0x180034AF8 (sub_180034AF8.c)
 *     sub_180034CD4 @ 0x180034CD4 (sub_180034CD4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18016741C @ 0x18016741C (sub_18016741C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18003492C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-30h] BYREF
  __int64 v13[3]; // [rsp+28h] [rbp-28h] BYREF
  void *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF

  v15 = a3;
  v13[1] = -2LL;
  v12 = 0LL;
  sub_180008184(&v12);
  v6 = sub_1800343FC(v5, (__int64)&v12);
  v7 = v6;
  if ( v6 < 0 )
  {
    sub_1800E45D0(retaddr, 73LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v6);
  }
  else
  {
    v15 = 0LL;
    sub_18010C694(&v15);
    v9 = sub_18016741C(v12, v8, &v15);
    v7 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0(retaddr, 75LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v9);
    }
    else
    {
      v13[0] = 0LL;
      v10 = sub_180034CD4(&v15, v13);
      v7 = v10;
      if ( v10 < 0 )
      {
        sub_1800E45D0(retaddr, 77LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v10);
      }
      else
      {
        v7 = sub_180034AF8(a1, a2, v13[0]);
        if ( v7 >= 0 )
          v7 = 0;
      }
      sub_180008184(v13);
    }
    sub_18010C694(&v15);
  }
  sub_180008184(&v12);
  return (unsigned int)v7;
}
