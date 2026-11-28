/*
 * XREFs of sub_1805CAE70 @ 0x1805CAE70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 */

_QWORD *__fastcall sub_1805CAE70(_QWORD *a1, char a2)
{
  int v5; // [rsp+20h] [rbp-18h]

  *a1 = &off_1806A5308;
  a1[1] = off_1806A52C0;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    v5 = *((_DWORD *)a1 + 18);
    sub_180229F70(*((_QWORD *)RequestContext + 2), 0xAu, &stru_1806DC3F8, a1[8], v5);
  }
  sub_1800C57DC((__int64)(a1 + 5));
  *((_DWORD *)a1 + 9) = -1073741823;
  sub_1800CA7D0(a1 + 3);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
