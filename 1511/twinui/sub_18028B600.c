/*
 * XREFs of sub_18028B600 @ 0x18028B600
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18028B97C @ 0x18028B97C (sub_18028B97C.c)
 *     sub_18028BFE4 @ 0x18028BFE4 (sub_18028BFE4.c)
 *     sub_18028C044 @ 0x18028C044 (sub_18028C044.c)
 *     sub_18028C110 @ 0x18028C110 (sub_18028C110.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18028B600(__int64 a1, __int64 a2)
{
  _QWORD **v3; // rsi
  __int64 v4; // rax
  _QWORD *v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *i; // rax
  _QWORD *v8; // r8
  _BYTE v10[32]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  char v12; // [rsp+58h] [rbp+10h] BYREF

  v11 = a2;
  sub_180007414(&v11);
  v3 = (_QWORD **)(a1 + 80);
  v4 = sub_18028C044(v3, v10, &v11);
  v5 = *(_QWORD **)v4;
  v6 = *(_QWORD **)(v4 + 8);
  for ( i = *(_QWORD **)v4; i != v6; i = (_QWORD *)*i )
    ;
  if ( v5 == (_QWORD *)**v3 && v6 == *v3 )
  {
    sub_18028BFE4(v3);
    sub_18028B97C(v3, 8LL);
  }
  else
  {
    while ( v5 != v6 )
    {
      v8 = v5;
      v5 = (_QWORD *)*v5;
      sub_18028C110(v3, &v12, v8);
    }
  }
  sub_180008184(&v11);
  return 0LL;
}
