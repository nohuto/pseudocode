/*
 * XREFs of sub_1805402F0 @ 0x1805402F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

BOOL __fastcall sub_1805402F0(__int64 a1)
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x2Cu, (__int64)&stru_1806D6008);
  }
  return PostMessageW(*(HWND *)(*(_QWORD *)(a1 + 16) + 56LL), 0x424u, 0LL, 0LL);
}
