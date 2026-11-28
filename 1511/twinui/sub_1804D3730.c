/*
 * XREFs of sub_1804D3730 @ 0x1804D3730
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F0E00 @ 0x1801F0E00 (sub_1801F0E00.c)
 */

__int64 __fastcall sub_1804D3730(__int64 a1)
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1801F0E00(*((_QWORD *)RequestContext + 12), 0xAu, (__int64)&stru_1806D2768, *(const wchar_t **)(a1 + 40));
  }
  if ( *(_QWORD *)(a1 + 120) )
  {
    DafCloseChallengeContext();
    *(_QWORD *)(a1 + 120) = 0LL;
  }
  return sub_180008184((__int64 *)(a1 + 64));
}
