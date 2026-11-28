/*
 * XREFs of sub_180346AEC @ 0x180346AEC
 * Callers:
 *     sub_180344A64 @ 0x180344A64 (sub_180344A64.c)
 *     sub_180345528 @ 0x180345528 (sub_180345528.c)
 *     sub_180345E80 @ 0x180345E80 (sub_180345E80.c)
 *     sub_180346B0C @ 0x180346B0C (sub_180346B0C.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_180346AEC(__int64 a1)
{
  _BOOL8 result; // rax

  result = 0LL;
  if ( *(_BYTE *)(a1 + 356) )
    return *(_BYTE *)(a1 + 344) == 0;
  return result;
}
