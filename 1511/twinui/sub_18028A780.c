/*
 * XREFs of sub_18028A780 @ 0x18028A780
 * Callers:
 *     sub_18028A010 @ 0x18028A010 (sub_18028A010.c)
 * Callees:
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_18028A2CC @ 0x18028A2CC (sub_18028A2CC.c)
 *     sub_18028AD9C @ 0x18028AD9C (sub_18028AD9C.c)
 *     sub_18028B848 @ 0x18028B848 (sub_18028B848.c)
 *     sub_18028B930 @ 0x18028B930 (sub_18028B930.c)
 *     sub_18028BA18 @ 0x18028BA18 (sub_18028BA18.c)
 */

__int64 __fastcall sub_18028A780(__int64 **a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  __int64 v7; // r15
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14[6]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD **v16; // [rsp+70h] [rbp+18h] BYREF

  try
  {
    v6 = sub_18028B930(a1, a3);
    v8 = (_QWORD *)*sub_180236810(a1, v14, v6);
    v7 = 2 * v6;
  }
  catch ( ... )
  {
    throw;
  }
  while ( v8 != (_QWORD *)a1[2][v7] )
  {
    v8 = (_QWORD *)v8[1];
    if ( !(unsigned __int8)sub_18028AD9C(v9, a3, v8 + 2) )
    {
      if ( !(unsigned __int8)sub_18028AD9C(v9, v8 + 2, a3) )
      {
        *(_QWORD *)a2 = v8;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v8 = (_QWORD *)*v8;
      break;
    }
  }
  sub_18028A2CC(a1, (__int64 *)&v16, a3);
  v11 = (__int64)v16;
  v12 = *v16;
  if ( v8 != *v16 )
  {
    *v16[1] = v12;
    *(_QWORD *)v12[1] = v8;
    *(_QWORD *)v8[1] = v11;
    v13 = v8[1];
    v8[1] = v12[1];
    v12[1] = *(_QWORD *)(v11 + 8);
    *(_QWORD *)(v11 + 8) = v13;
  }
  sub_18028BA18(a1, v11, v8, v6, -2LL);
  try
  {
    sub_18028B848(a1);
  }
  catch ( ... )
  {
    sub_18028C19C(a1, &v16, v16);
    throw;
  }
  *(_QWORD *)a2 = v11;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
