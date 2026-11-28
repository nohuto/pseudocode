/*
 * XREFs of sub_180227550 @ 0x180227550
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D330C @ 0x1800D330C (sub_1800D330C.c)
 *     sub_180229F70 @ 0x180229F70 (sub_180229F70.c)
 */

__int64 __fastcall sub_180227550(__int64 a1, _QWORD *a2)
{
  unsigned int v3; // ebx

  v3 = sub_1800D330C((_QWORD *)(a1 + 56), (__int64)&stru_1805F6738, a2);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_180229F70(*((_QWORD *)RequestContext + 22), 11LL, &MessageGuid, a1, v3);
  }
  return v3;
}
