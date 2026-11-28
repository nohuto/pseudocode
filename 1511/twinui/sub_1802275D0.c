/*
 * XREFs of sub_1802275D0 @ 0x1802275D0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180229E90 @ 0x180229E90 (sub_180229E90.c)
 */

__int64 __fastcall sub_1802275D0(__int64 a1, _DWORD *a2)
{
  memset(a2, 0, 0x28uLL);
  a2[1] = 7;
  a2[2] = 5;
  *a2 = 3;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 188) & 1) != 0
    && *((_BYTE *)RequestContext + 185) >= 4u )
  {
    sub_180229E90(*((_QWORD *)RequestContext + 22), 10LL, &MessageGuid, a1);
  }
  return 0LL;
}
