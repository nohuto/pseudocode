/*
 * XREFs of sub_1803019A8 @ 0x1803019A8
 * Callers:
 *     sub_1802FDEF0 @ 0x1802FDEF0 (sub_1802FDEF0.c)
 *     sub_1802FDFDC @ 0x1802FDFDC (sub_1802FDFDC.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1803019A8(_QWORD *a1, __int64 *a2)
{
  int v4; // r8d
  unsigned __int64 i; // rdi
  __int64 v6; // rdx
  __int64 v7; // r14
  _QWORD *v8; // rdx

  sub_1801E312C((__int64)a1);
  v4 = sub_18051ECDC(a1, a2[1]);
  if ( v4 >= 0 )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      v6 = a1[1];
      v4 = 0;
      v7 = *a2;
      if ( v6 == a1[3] )
      {
        v4 = sub_18051ECDC(a1, v6 + 1);
        if ( v4 < 0 )
          continue;
      }
      v8 = (_QWORD *)(*a1 + 8 * a1[1]++);
      if ( v8 )
        *v8 = *(_QWORD *)(v7 + 8 * i);
    }
  }
  return (unsigned int)v4;
}
