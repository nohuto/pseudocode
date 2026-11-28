/*
 * XREFs of sub_180219E00 @ 0x180219E00
 * Callers:
 *     sub_18021D9B0 @ 0x18021D9B0 (sub_18021D9B0.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_180219E00(__int64 a1, unsigned __int8 a2)
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 7), 11LL, &unk_1806AB588, a2);
  }
  return 0LL;
}
