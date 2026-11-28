/*
 * XREFs of sub_1805451E8 @ 0x1805451E8
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_180545C20 @ 0x180545C20 (sub_180545C20.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E40C @ 0x18053E40C (sub_18053E40C.c)
 *     sub_18053E47C @ 0x18053E47C (sub_18053E47C.c)
 *     sub_18054426C @ 0x18054426C (sub_18054426C.c)
 *     sub_1805456BC @ 0x1805456BC (sub_1805456BC.c)
 */

__int64 __fastcall sub_1805451E8(__int64 a1, char a2)
{
  int v4; // ebx
  _WORD *v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x21u, (__int64)&stru_180626130, a2);
  }
  v4 = sub_18053E40C(*(_QWORD *)(a1 + 16), (unsigned __int8)(a2 & 0x40) >> 6);
  if ( v4 < 0 )
    goto LABEL_14;
  v4 = sub_18053E47C(*(_QWORD *)(a1 + 16), a2 < 0);
  if ( v4 < 0 )
    goto LABEL_14;
  v6 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  sub_1800C57DC((__int64)&v6);
  v7 = -1LL;
  v8 = -1LL;
  v4 = sub_1805456BC(a1, &v6);
  if ( v4 >= 0 && v6 && *v6 )
    v4 = sub_18054426C(a1, v6);
  sub_1800C57DC((__int64)&v6);
  if ( v4 < 0 )
  {
LABEL_14:
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x22u, (__int64)&stru_180626130, (unsigned __int8)v4);
    }
  }
  return (unsigned int)v4;
}
