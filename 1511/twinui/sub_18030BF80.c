/*
 * XREFs of sub_18030BF80 @ 0x18030BF80
 * Callers:
 *     sub_18030A8A0 @ 0x18030A8A0 (sub_18030A8A0.c)
 * Callees:
 *     sub_18032D5E4 @ 0x18032D5E4 (sub_18032D5E4.c)
 *     sub_18032EDD0 @ 0x18032EDD0 (sub_18032EDD0.c)
 *     sub_18032F2F0 @ 0x18032F2F0 (sub_18032F2F0.c)
 *     sub_18032F59C @ 0x18032F59C (sub_18032F59C.c)
 *     sub_180330D08 @ 0x180330D08 (sub_180330D08.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

char __fastcall sub_18030BF80(_QWORD **a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rdi
  __int64 v6; // rdx
  _QWORD *v7; // rdx
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v10; // [rsp+40h] [rbp+18h] BYREF

  v9 = a2;
  sub_18032EDD0(a3);
  if ( *(int *)(a3 + 264) > 0
    || (unsigned int)sub_18032F2F0(a3 + 200)
    || (LOBYTE(v9) = 1, v10 = &v9, sub_18032D5E4(a3 + 216, &v10), !(_BYTE)v9) )
  {
    if ( !sub_18032F59C(a3) )
      sub_180330D08(a3, 0LL);
  }
  else
  {
    v5 = *a1;
    v6 = v5[1];
    if ( v6 != v5[3] || (int)sub_18051ECDC(v5, v6 + 1) >= 0 )
    {
      v7 = (_QWORD *)(*v5 + 8 * v5[1]++);
      if ( v7 )
        *v7 = a3;
    }
  }
  return 1;
}
