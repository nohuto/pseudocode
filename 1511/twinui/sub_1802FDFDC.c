/*
 * XREFs of sub_1802FDFDC @ 0x1802FDFDC
 * Callers:
 *     sub_1802FDEF0 @ 0x1802FDEF0 (sub_1802FDEF0.c)
 * Callees:
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_1803019A8 @ 0x1803019A8 (sub_1803019A8.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_1802FDFDC(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // r10
  __int64 v10; // rsi
  int v11; // eax
  _QWORD *v12; // rcx
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  __int64 v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  __int64 v17; // [rsp+38h] [rbp-8h]

  v4 = 0;
  v5 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  do
  {
    if ( a2 > a3 )
      break;
    v10 = *(_QWORD *)(a1 + 88);
    v4 = 0;
    if ( v5 == v17 )
    {
      v11 = sub_18051ECDC(&v14, v5 + 1);
      v5 = v15;
      v4 = v11;
      if ( v11 < 0 )
        continue;
    }
    v15 = ++v5;
    v12 = (_QWORD *)(v14 - 8 + 8 * v5);
    if ( v12 )
      *v12 = *(_QWORD *)(v10 + 8 * a2);
    ++a2;
  }
  while ( v4 >= 0 );
  if ( v4 >= 0 )
    v4 = sub_1803019A8(a4, &v14);
  sub_1801E312C((__int64)&v14);
  return (unsigned int)v4;
}
