/*
 * XREFs of sub_180210AC0 @ 0x180210AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180210AC0(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( (*(_BYTE *)(a1 + 80) & 0x40) == 0 )
    return *(_DWORD *)(a1 + 84) == 0;
  return result;
}
