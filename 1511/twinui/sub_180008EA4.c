/*
 * XREFs of sub_180008EA4 @ 0x180008EA4
 * Callers:
 *     sub_180008DB0 @ 0x180008DB0 (sub_180008DB0.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180008EA4(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 20) )
    return *(float *)(a1 + 28) != 0.0;
  return result;
}
