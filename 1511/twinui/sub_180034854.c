/*
 * XREFs of sub_180034854 @ 0x180034854
 * Callers:
 *     sub_18000E150 @ 0x18000E150 (sub_18000E150.c)
 *     sub_1803E0030 @ 0x1803E0030 (sub_1803E0030.c)
 *     sub_1803E00F0 @ 0x1803E00F0 (sub_1803E00F0.c)
 *     sub_1803E01B0 @ 0x1803E01B0 (sub_1803E01B0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800343FC @ 0x1800343FC (sub_1800343FC.c)
 *     sub_180034AF8 @ 0x180034AF8 (sub_180034AF8.c)
 *     sub_180034CD4 @ 0x180034CD4 (sub_180034CD4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_1801611F4 @ 0x1801611F4 (sub_1801611F4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180034854(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  __int64 v14; // [rsp+30h] [rbp-10h]
  __int64 v15; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF

  v17 = a3;
  v15 = -2LL;
  v14 = a4;
  v12 = 0LL;
  sub_180008184(&v12);
  v7 = sub_1800343FC(v6, (__int64)&v12);
  v8 = v7;
  if ( v7 < 0 )
  {
    sub_1800E45D0(retaddr, 73LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v7);
  }
  else
  {
    v17 = 0LL;
    sub_18010C694(&v17);
    v9 = sub_1801611F4(v12, v14, &v17);
    v8 = v9;
    if ( v9 < 0 )
    {
      sub_1800E45D0(retaddr, 75LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v9);
    }
    else
    {
      v13 = 0LL;
      v10 = sub_180034CD4(&v17, &v13);
      v8 = v10;
      if ( v10 < 0 )
      {
        sub_1800E45D0(retaddr, 77LL, "shell\\inc\\propertysethelpers.h", (unsigned int)v10);
      }
      else
      {
        v8 = sub_180034AF8(a1, a2, v13);
        if ( v8 >= 0 )
          v8 = 0;
      }
      sub_180008184(&v13);
    }
    sub_18010C694(&v17);
  }
  sub_180008184(&v12);
  return (unsigned int)v8;
}
