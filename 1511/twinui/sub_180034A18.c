/*
 * XREFs of sub_180034A18 @ 0x180034A18
 * Callers:
 *     sub_1800523F0 @ 0x1800523F0 (sub_1800523F0.c)
 *     sub_18005793C @ 0x18005793C (sub_18005793C.c)
 *     sub_1802060B4 @ 0x1802060B4 (sub_1802060B4.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 *     sub_1803E03E0 @ 0x1803E03E0 (sub_1803E03E0.c)
 *     sub_18043C214 @ 0x18043C214 (sub_18043C214.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800343FC @ 0x1800343FC (sub_1800343FC.c)
 *     sub_180034AF8 @ 0x180034AF8 (sub_180034AF8.c)
 *     sub_180034CD4 @ 0x180034CD4 (sub_180034CD4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180169490 @ 0x180169490 (sub_180169490.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180034A18(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v7; // rcx
  int v8; // eax
  int v9; // ebx
  int v10; // eax
  int v11; // eax
  __int64 v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+28h] [rbp-18h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  v16 = a3;
  v14[1] = -2LL;
  v13 = 0LL;
  sub_180008184(&v13);
  v8 = sub_1800343FC(v7, (__int64)&v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 73LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v8);
  }
  else
  {
    v16 = 0LL;
    sub_18010C694(&v16);
    v10 = sub_180169490(v13, a4, &v16);
    v9 = v10;
    if ( v10 < 0 )
    {
      sub_1800E45D0(retaddr, 75LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v10);
    }
    else
    {
      v14[0] = 0LL;
      v11 = sub_180034CD4(&v16, v14);
      v9 = v11;
      if ( v11 < 0 )
      {
        sub_1800E45D0(retaddr, 77LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v11);
      }
      else
      {
        v9 = sub_180034AF8(a1, a2, v14[0]);
        if ( v9 >= 0 )
          v9 = 0;
      }
      sub_180008184(v14);
    }
    sub_18010C694(&v16);
  }
  sub_180008184(&v13);
  return (unsigned int)v9;
}
