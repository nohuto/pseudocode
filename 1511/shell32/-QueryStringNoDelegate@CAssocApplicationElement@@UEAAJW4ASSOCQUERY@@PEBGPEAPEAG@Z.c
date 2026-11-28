/*
 * XREFs of ?QueryStringNoDelegate@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x18024EC30
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800340D0 (-QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 */

HRESULT __fastcall CAssocApplicationElement::QueryStringNoDelegate(__int64 a1, unsigned int a2, __int64 a3, LPWSTR *a4)
{
  HRESULT result; // eax

  result = CAssocShellElement::QueryStringNoDelegate(a1, a2, a3, a4);
  if ( result < 0 && a2 == 33619996 )
    return SHStrDupW(L"file:", a4);
  return result;
}
