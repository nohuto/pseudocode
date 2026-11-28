/*
 * XREFs of sub_1800DAD18 @ 0x1800DAD18
 * Callers:
 *     sub_1800DCF04 @ 0x1800DCF04 (sub_1800DCF04.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800DAF5C @ 0x1800DAF5C (sub_1800DAF5C.c)
 *     sub_1800DB164 @ 0x1800DB164 (sub_1800DB164.c)
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_1800DAD18(__int64 **a1, __int64 *a2)
{
  int v2; // edi
  __int64 *v3; // r8
  __int64 *v4; // rbx
  __int64 v5; // rax
  __int64 v7; // [rsp+38h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp-10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+10h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+20h] BYREF

  v2 = (int)a1;
  v3 = (__int64 *)(*a1)[1];
  v4 = *a1;
  while ( !*((_BYTE *)v3 + 25) )
  {
    if ( v3[4] >= (unsigned __int64)*a2 )
    {
      v4 = v3;
      v3 = (__int64 *)*v3;
    }
    else
    {
      v3 = (__int64 *)v3[2];
    }
  }
  if ( v4 == *a1 || *a2 < (unsigned __int64)v4[4] )
  {
    v9 = 0LL;
    v7 = 0LL;
    if ( &v7 != a2 )
    {
      v7 = *a2;
      *a2 = 0LL;
    }
    v8 = 0LL;
    v9 = 0LL;
    v5 = sub_1800DB164(a1, &v7);
    sub_1800DAF5C(v2, (unsigned int)&v10, (_DWORD)v4, v5 + 32, v5);
    v4 = v10;
    sub_1800DB3D8(&v8);
    sub_180008184(&v7);
    sub_1800DB3D8(&v9);
  }
  return v4 + 5;
}
