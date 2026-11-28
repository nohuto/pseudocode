/*
 * XREFs of sub_18028A628 @ 0x18028A628
 * Callers:
 *     sub_180289F1C @ 0x180289F1C (sub_180289F1C.c)
 * Callees:
 *     sub_180236810 @ 0x180236810 (sub_180236810.c)
 *     sub_18028A244 @ 0x18028A244 (sub_18028A244.c)
 *     sub_18028AD68 @ 0x18028AD68 (sub_18028AD68.c)
 *     sub_18028B7C8 @ 0x18028B7C8 (sub_18028B7C8.c)
 *     sub_18028B8F4 @ 0x18028B8F4 (sub_18028B8F4.c)
 *     sub_18028BA18 @ 0x18028BA18 (sub_18028BA18.c)
 */

// positive sp value has been detected, the output may be wrong!
__int64 __fastcall sub_18028A628(__int64 **a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // r15
  __int64 *v7; // rcx
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+50h] [rbp+8h]
  _QWORD **v17; // [rsp+58h] [rbp+10h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    v6 = sub_18028B8F4(a1, a3);
    v8 = (_QWORD *)*sub_180236810(a1, &v14, v6);
  }
  catch ( ... )
  {
    throw;
  }
  while ( 1 )
  {
    v7 = a1[2];
    if ( v8 == (_QWORD *)v7[2 * v6] )
      break;
    v8 = (_QWORD *)v8[1];
    if ( !(unsigned __int8)sub_18028AD68(v7, a3, v8 + 2) )
    {
      if ( !(unsigned __int8)sub_18028AD68(v9, v8 + 2, a3) )
      {
        *(_QWORD *)a2 = v8;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v8 = (_QWORD *)*v8;
      break;
    }
  }
  sub_18028A244(a1, (__int64 *)&v17, a3);
  v11 = (__int64)v17;
  v12 = *v17;
  if ( v8 != *v17 )
  {
    *v17[1] = v12;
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
    sub_18028B7C8(a1);
  }
  catch ( ... )
  {
    sub_18028C110(v16, &v18, v18);
    throw;
  }
  *(_QWORD *)a2 = v11;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
