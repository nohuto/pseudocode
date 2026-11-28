/*
 * XREFs of sub_18003D7D8 @ 0x18003D7D8
 * Callers:
 *     sub_18003D4F4 @ 0x18003D4F4 (sub_18003D4F4.c)
 * Callees:
 *     sub_18003D8CC @ 0x18003D8CC (sub_18003D8CC.c)
 *     sub_18003D92C @ 0x18003D92C (sub_18003D92C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 */

__int64 __fastcall sub_18003D7D8(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdi
  _QWORD *v5; // r14

  v2 = 0LL;
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84(a1 + 8);
  if ( a2[39] )
  {
    *(_QWORD *)(a1 + 48) = a2[6];
    sub_18003D92C(a1 + 312, a2 + 39);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 312);
    if ( (unsigned __int8)sub_18003D8CC(a1 + 312, a2 + 7) )
    {
      if ( *v5 )
        v2 = *v5 + 8LL;
      *(_QWORD *)(a1 + 48) = v2;
      sub_18003D92C(a2 + 39, a1 + 312);
      a2[6] = *(_QWORD *)(a1 + 48);
      a2[5] = *(_QWORD *)(a1 + 48) + 48LL;
    }
  }
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48) + 48LL;
  return a1;
}
