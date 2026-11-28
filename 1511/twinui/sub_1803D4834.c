/*
 * XREFs of sub_1803D4834 @ 0x1803D4834
 * Callers:
 *     sub_1803DAE7C @ 0x1803DAE7C (sub_1803DAE7C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800343FC @ 0x1800343FC (sub_1800343FC.c)
 *     sub_180034AF8 @ 0x180034AF8 (sub_180034AF8.c)
 *     sub_180034CD4 @ 0x180034CD4 (sub_180034CD4.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_18015B7B8 @ 0x18015B7B8 (sub_18015B7B8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803D4834(_QWORD *a1, __int64 a2, volatile signed __int64 *a3)
{
  __int64 v5; // rcx
  int v6; // eax
  int v7; // ebx
  int v8; // eax
  int v9; // eax
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12[3]; // [rsp+28h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+18h]
  volatile signed __int64 *v14; // [rsp+70h] [rbp+30h] BYREF

  v14 = a3;
  v12[1] = -2LL;
  v11 = 0LL;
  sub_180008184(&v11);
  v6 = sub_1800343FC(v5, (__int64)&v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v14 = 0LL;
    sub_18010C694(&v14);
    v8 = sub_18015B7B8();
    v7 = v8;
    if ( v8 >= 0 )
    {
      v12[0] = 0LL;
      v9 = sub_180034CD4(&v14, v12);
      v7 = v9;
      if ( v9 >= 0 )
      {
        v7 = sub_180034AF8(a1, a2, v12[0]);
        if ( v7 >= 0 )
          v7 = 0;
      }
      else
      {
        sub_1800E45D0((int)retaddr, 77, (int)"shell\\inc\\propertysethelpers.h", v9);
      }
      sub_180008184(v12);
    }
    else
    {
      sub_1800E45D0((int)retaddr, 75, (int)"shell\\inc\\propertysethelpers.h", v8);
    }
    sub_18010C694(&v14);
  }
  else
  {
    sub_1800E45D0((int)retaddr, 73, (int)"shell\\inc\\propertysethelpers.h", v6);
  }
  sub_180008184(&v11);
  return (unsigned int)v7;
}
