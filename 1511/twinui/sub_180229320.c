/*
 * XREFs of sub_180229320 @ 0x180229320
 * Callers:
 *     sub_180225530 @ 0x180225530 (sub_180225530.c)
 * Callees:
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

__int64 __fastcall sub_180229320(__int64 a1)
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_180229E90(*((_QWORD *)RequestContext + 22), 37LL, &MessageGuid, a1);
  }
  return sub_180228BC8(a1);
}
