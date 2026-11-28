/*
 * XREFs of sub_1802FD970 @ 0x1802FD970
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802FDEF0 @ 0x1802FDEF0 (sub_1802FDEF0.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802FD970(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v4; // rsi
  int v5; // edx
  __int64 v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // r8

  v4 = 0LL;
  v5 = sub_1802FDEF0();
  v6 = a1 + 24;
  do
  {
    if ( v5 < 0 )
      break;
    if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) )
    {
      v7 = a2[1];
      v5 = 0;
      if ( v7 != a2[3] || (v5 = sub_18051ECDC(a2, v7 + 1), v5 >= 0) )
      {
        v8 = (_QWORD *)(*a2 + 8 * a2[1]++);
        if ( v8 )
          *v8 = *(_QWORD *)v6;
      }
    }
    ++v4;
    v6 += 8LL;
  }
  while ( v4 < 5 );
  return (unsigned int)v5;
}
