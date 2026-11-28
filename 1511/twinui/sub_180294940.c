/*
 * XREFs of sub_180294940 @ 0x180294940
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_180294440 @ 0x180294440 (sub_180294440.c)
 */

__int64 __fastcall sub_180294940(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x18u, (__int64)&stru_1806212B8);
  }
  v2 = sub_180294440(a1 - 16);
  v3 = v2;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x19u, (__int64)&stru_1806212B8, v2);
  }
  return v3;
}
