/*
 * XREFs of sub_180226C70 @ 0x180226C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 sub_180226C70()
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 22), 0x15u, (__int64)&MessageGuid);
  }
  return sub_180229B3C();
}
