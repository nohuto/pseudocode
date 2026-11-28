/*
 * XREFs of sub_18004AB50 @ 0x18004AB50
 * Callers:
 *     sub_180058268 @ 0x180058268 (sub_180058268.c)
 *     sub_180548CCC @ 0x180548CCC (sub_180548CCC.c)
 * Callees:
 *     sub_18054838C @ 0x18054838C (sub_18054838C.c)
 */

__int64 __fastcall sub_18004AB50(__int64 a1, __int64 a2, char a3, unsigned int a4, _QWORD *a5)
{
  *a5 = 0LL;
  if ( (a3 & 1) != 0 )
    return sub_18054838C(a1, a2, a4);
  else
    return sub_18004AB84(a1, a2, a4);
}
