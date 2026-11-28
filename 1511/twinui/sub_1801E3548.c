/*
 * XREFs of sub_1801E3548 @ 0x1801E3548
 * Callers:
 *     unknown_libname_12 @ 0x180171F2C (unknown_libname_12.c)
 * Callees:
 *     sub_18028EE90 @ 0x18028EE90 (sub_18028EE90.c)
 */

__int64 __fastcall sub_1801E3548(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return sub_18028EE90(a1);
  }
  return result;
}
