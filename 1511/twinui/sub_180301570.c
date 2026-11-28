/*
 * XREFs of sub_180301570 @ 0x180301570
 * Callers:
 *     sub_180301650 @ 0x180301650 (sub_180301650.c)
 *     sub_180301964 @ 0x180301964 (sub_180301964.c)
 * Callees:
 *     sub_1802FC86C @ 0x1802FC86C (sub_1802FC86C.c)
 */

__int64 __fastcall sub_180301570(_QWORD *a1, __int64 *a2, __int64 a3, unsigned __int64 *a4)
{
  __int64 v4; // rax
  int v8; // edi
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rbx
  int v12; // eax
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  *a4 = 0LL;
  v4 = a1[1];
  v8 = -2147319765;
  if ( !v4 )
    return (unsigned int)v8;
  v9 = 0LL;
  v10 = v4 - 1;
  v8 = 0;
  while ( 1 )
  {
    v11 = (v10 + v9) >> 1;
    v12 = sub_1802FC86C((__int64)&v14, *(_QWORD *)(*a1 + 8 * v11), *a2);
    if ( v12 > 0 )
    {
      if ( v11 )
        v10 = v11 - 1;
      else
        v8 = -2147319765;
      goto LABEL_9;
    }
    if ( v12 >= 0 )
      break;
    v9 = v11 + 1;
LABEL_9:
    if ( v10 < v9 )
      v8 = -2147319765;
    if ( v8 < 0 )
    {
      if ( v12 < 0 )
        v11 = v9;
      goto LABEL_18;
    }
  }
  for ( ; v11; --v11 )
  {
    if ( (unsigned int)sub_1802FC86C((__int64)&v14, *(_QWORD *)(*a1 + 8 * v11 - 8), *a2) )
      break;
  }
LABEL_18:
  *a4 = v11;
  return (unsigned int)v8;
}
