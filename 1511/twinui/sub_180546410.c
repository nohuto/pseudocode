/*
 * XREFs of sub_180546410 @ 0x180546410
 * Callers:
 *     sub_1805449F4 @ 0x1805449F4 (sub_1805449F4.c)
 *     sub_180544DF8 @ 0x180544DF8 (sub_180544DF8.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_18053E338 @ 0x18053E338 (sub_18053E338.c)
 *     sub_18053E578 @ 0x18053E578 (sub_18053E578.c)
 *     sub_1805447A0 @ 0x1805447A0 (sub_1805447A0.c)
 */

__int64 __fastcall sub_180546410(__int64 a1, _WORD *a2, _WORD *a3)
{
  unsigned int v4; // ebx
  int v5; // eax

  v4 = 0;
  if ( a2 && *a2 || a3 && *a3 )
  {
    if ( !a2 || !*a2 || a3 && *a3 )
      return v4;
    v5 = sub_18053E338(*(_QWORD *)(a1 + 16), (const unsigned __int16 *)&pszDefault);
    goto LABEL_12;
  }
  v4 = sub_18053E578(*(_QWORD *)(a1 + 16), (const unsigned __int16 *)&pszDefault);
  if ( (v4 & 0x80000000) == 0 )
  {
    v5 = sub_1805447A0(a1);
LABEL_12:
    v4 = v5;
    if ( v5 >= 0 )
      return v4;
  }
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 2u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x17u, (__int64)&stru_180626130, v4);
  }
  return v4;
}
