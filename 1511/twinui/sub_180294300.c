/*
 * XREFs of sub_180294300 @ 0x180294300
 * Callers:
 *     sub_180294440 @ 0x180294440 (sub_180294440.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_180294300(__int64 a1)
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x16u, (__int64)&stru_1806212B8);
  }
  sub_1800B27BC((volatile signed __int32 **)(a1 + 32));
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x17u, (__int64)&stru_1806212B8);
  }
  return 0LL;
}
