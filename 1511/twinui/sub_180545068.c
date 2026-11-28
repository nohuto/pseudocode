/*
 * XREFs of sub_180545068 @ 0x180545068
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_180545C20 @ 0x180545C20 (sub_180545C20.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180544FEC @ 0x180544FEC (sub_180544FEC.c)
 *     sub_1805457D0 @ 0x1805457D0 (sub_1805457D0.c)
 */

__int64 __fastcall sub_180545068(__int64 a1)
{
  int v2; // ebx
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_1805457D0(a1, &v4);
  if ( v2 < 0 || (v2 = sub_180544FEC(a1, v4), v2 < 0) )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x1Eu, (__int64)&stru_180626130, v2);
    }
  }
  return (unsigned int)v2;
}
