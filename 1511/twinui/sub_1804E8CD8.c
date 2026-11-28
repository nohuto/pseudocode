/*
 * XREFs of sub_1804E8CD8 @ 0x1804E8CD8
 * Callers:
 *     sub_180008DB0 @ 0x180008DB0 (sub_180008DB0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1804E8CD8(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_DWORD *)a1 && *(_DWORD *)(a1 + 4) && *(float *)(a1 + 8) != 0.0 )
    return *(float *)(a1 + 12) != 0.0;
  return result;
}
