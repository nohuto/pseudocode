/*
 * XREFs of sub_1802C970C @ 0x1802C970C
 * Callers:
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 *     sub_18039822C @ 0x18039822C (sub_18039822C.c)
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 * Callees:
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802C970C(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // edx
  _QWORD *v8; // r8

  v2 = 0;
  v3 = a1 + 9;
  v5 = 0LL;
  if ( a1[10] )
  {
    while ( *(_QWORD *)(*v3 + 8 * v5) != a2 )
    {
      if ( (unsigned __int64)++v5 >= a1[10] )
        goto LABEL_4;
    }
  }
  else
  {
LABEL_4:
    v6 = a1[10];
    v7 = 0;
    if ( v6 != a1[12] || (v7 = sub_18051ECDC(v3, v6 + 1), v7 >= 0) )
    {
      v8 = (_QWORD *)(*v3 + 8 * v3[1]++);
      if ( v8 )
        *v8 = a2;
    }
    return (unsigned int)v7;
  }
  return v2;
}
