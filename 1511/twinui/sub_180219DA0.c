/*
 * XREFs of sub_180219DA0 @ 0x180219DA0
 * Callers:
 *     sub_18021D910 @ 0x18021D910 (sub_18021D910.c)
 * Callees:
 *     sub_18021CC94 @ 0x18021CC94 (sub_18021CC94.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_180219DA0(__int64 a1)
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 68) & 1) != 0
    && *((_BYTE *)RequestContext + 65) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 7), 12LL, &unk_1806AB588);
  }
  sub_18021CC94(a1);
  return 0LL;
}
