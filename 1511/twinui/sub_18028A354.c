/*
 * XREFs of sub_18028A354 @ 0x18028A354
 * Callers:
 *     sub_18028BDD4 @ 0x18028BDD4 (sub_18028BDD4.c)
 * Callees:
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_18028AD68 @ 0x18028AD68 (sub_18028AD68.c)
 *     sub_18028B7C8 @ 0x18028B7C8 (sub_18028B7C8.c)
 *     sub_18028B8F4 @ 0x18028B8F4 (sub_18028B8F4.c)
 *     sub_18028BA18 @ 0x18028BA18 (sub_18028BA18.c)
 *     sub_18028C2C0 @ 0x18028C2C0 (sub_18028C2C0.c)
 */

__int64 __fastcall sub_18028A354(_QWORD *a1, __int64 a2, __int64 a3, _QWORD **a4)
{
  __int64 v7; // r15
  __int64 v8; // rcx
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  _QWORD **v12; // rdi
  _QWORD *v13; // rax
  _QWORD *v14; // rdx
  __int64 v15[6]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD **v17; // [rsp+70h] [rbp+18h] BYREF
  _QWORD **v18; // [rsp+78h] [rbp+20h]

  v18 = a4;
  try
  {
    v7 = sub_18028B8F4(a1, a3);
    v9 = (_QWORD *)*sub_180236810(a1, v15, v7);
  }
  catch ( ... )
  {
    sub_18028C2C0(a1, &v17, v18);
    throw;
  }
  while ( 1 )
  {
    v8 = a1[2];
    if ( v9 == *(_QWORD **)(v8 + 16 * v7) )
      break;
    v9 = (_QWORD *)v9[1];
    if ( !(unsigned __int8)sub_18028AD68(v8, a3, v9 + 2) )
    {
      if ( !(unsigned __int8)sub_18028AD68(v10, v9 + 2, a3) )
      {
        sub_18028C2C0(a1, &v17, v18);
        *(_QWORD *)a2 = v9;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v9 = (_QWORD *)*v9;
      break;
    }
  }
  v12 = v18;
  v17 = v18;
  v13 = *v18;
  if ( v9 != *v18 )
  {
    *v18[1] = v13;
    *(_QWORD *)v13[1] = v9;
    *(_QWORD *)v9[1] = v12;
    v14 = (_QWORD *)v9[1];
    v9[1] = v13[1];
    v13[1] = v12[1];
    v12[1] = v14;
  }
  sub_18028BA18(a1, v12, v9, v7, -2LL);
  try
  {
    sub_18028B7C8(a1);
  }
  catch ( ... )
  {
    sub_18028C110(a1, &v17, v17);
    throw;
  }
  *(_QWORD *)a2 = v12;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
