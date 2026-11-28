/*
 * XREFs of ?HasFileUriPrefix@UriHelpers@@YA_NPEBG@Z @ 0x18058E8D4
 * Callers:
 *     ?FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@@P6AJ1HPEBG222@ZP6AJ2@Z@Z @ 0x18058D57C (-FixUpImagePropertiesAndCopyFiles@SecondaryTileHelpers@@SAJW4FUIPACFOPTIONS@@PEAUIPropertyStore@.c)
 *     ?_ResolveImageUri@@YAJPEAUIAppUriResolver@@W4FUIPACFOPTIONS@@PEBG2PEAPEAG@Z @ 0x18058E58C (-_ResolveImageUri@@YAJPEAUIAppUriResolver@@W4FUIPACFOPTIONS@@PEBG2PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall UriHelpers::HasFileUriPrefix(LPCWCH lpString2, const unsigned __int16 *a2)
{
  return CompareStringOrdinal(L"file:///", 8, lpString2, 8, 1) == 2;
}
