/*
 * XREFs of sub_18027BD58 @ 0x18027BD58
 * Callers:
 *     unknown_libname_231 @ 0x18027CD3F (unknown_libname_231.c)
 * Callees:
 *     sub_18027BE38 @ 0x18027BE38 (sub_18027BE38.c)
 */

__int64 __fastcall sub_18027BD58(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return sub_18027BE38();
  }
  return result;
}
