/*
 * XREFs of sub_1804E8D0C @ 0x1804E8D0C
 * Callers:
 *     sub_180008DB0 @ 0x180008DB0 (sub_180008DB0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804E8D0C(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 36) )
    return *(float *)(a1 + 44) != 0.0;
  return result;
}
