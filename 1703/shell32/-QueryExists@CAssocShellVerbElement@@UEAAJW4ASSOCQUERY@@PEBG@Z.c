/*
 * XREFs of ?QueryExists@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180007B40
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180007B90 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z @ 0x180007770 (-QueryExists@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBG@Z.c)
 */

__int64 __fastcall CAssocShellVerbElement::QueryExists(__int64 a1, int a2, const WCHAR *a3)
{
  int Exists; // ebx

  Exists = CAssocElement::QueryExists(a1, a2, a3);
  if ( Exists < 0 && a2 == 33685521 && !StrCmpICW((LPCWSTR)(a1 + 40), L"runas") )
    return 0;
  return (unsigned int)Exists;
}
