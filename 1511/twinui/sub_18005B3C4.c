/*
 * XREFs of sub_18005B3C4 @ 0x18005B3C4
 * Callers:
 *     sub_18005B47C @ 0x18005B47C (sub_18005B47C.c)
 * Callees:
 *     sub_18005B53C @ 0x18005B53C (sub_18005B53C.c)
 *     sub_18005B574 @ 0x18005B574 (sub_18005B574.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 */

__int64 __fastcall sub_18005B3C4(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // r14

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84(a1 + 8);
  if ( a2[39] )
  {
    *(_QWORD *)(a1 + 48) = a2[6];
    sub_18005B53C(a1 + 312, a2 + 39);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 312);
    if ( (unsigned __int8)sub_18005B574(a1 + 312, a2 + 7) )
    {
      if ( *v5 )
        v2 = *v5 + 8LL;
      *(_QWORD *)(a1 + 48) = v2;
      sub_18005B53C(a2 + 39, a1 + 312);
      a2[6] = *(_QWORD *)(a1 + 48);
      a2[5] = *(_QWORD *)(a1 + 48) + 48LL;
    }
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 48LL;
  return a1;
}
