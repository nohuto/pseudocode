/*
 * XREFs of sub_18053FF50 @ 0x18053FF50
 * Callers:
 *     sub_18053F998 @ 0x18053F998 (sub_18053F998.c)
 *     sub_180541698 @ 0x180541698 (sub_180541698.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

_BOOL8 __fastcall sub_18053FF50(__int64 a1)
{
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 1) != 0
    && *((_BYTE *)RequestContext + 25) >= 5u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 2), 0xEu, (__int64)&stru_1806D6008, *(_DWORD *)(a1 + 56));
  }
  return *(_DWORD *)(a1 + 56) != 0;
}
