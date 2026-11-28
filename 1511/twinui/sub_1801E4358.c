/*
 * XREFs of sub_1801E4358 @ 0x1801E4358
 * Callers:
 *     unknown_libname_73 @ 0x180173BCB (unknown_libname_73.c)
 * Callees:
 *     sub_1804E1250 @ 0x1804E1250 (sub_1804E1250.c)
 */

__int64 __fastcall sub_1801E4358(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_1804E1250();
  }
  return result;
}
