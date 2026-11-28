/*
 * XREFs of sub_180027274 @ 0x180027274
 * Callers:
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18000552C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z @ 0x180027178 (-BuildDosPath@@YAJPEAU_UrlParts@@PEAVShStrW@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180027274(_WORD *a1, __int16 a2, __int16 a3, int a4)
{
  __int64 result; // rax

  result = 0LL;
  while ( *a1 && (!a4 || *a1 != 35 && *a1 != 63) )
  {
    if ( *a1 == a2 )
      *a1 = a3;
    ++a1;
  }
  return result;
}
