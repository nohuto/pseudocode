/*
 * XREFs of ?IsMrtReference@@YA_NPEBG@Z @ 0x18059BF64
 * Callers:
 *     ?InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z @ 0x180159320 (-InitShortcutDataFromLink@CAppResolverLinkParse@@QEAAJPEAUIShellLinkW@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall IsMrtReference(LPCWCH lpString2)
{
  bool result; // al
  unsigned __int64 v2; // r8

  result = 0;
  if ( lpString2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( lpString2[v2] );
    if ( v2 > 0xC )
      return CompareStringOrdinal(L"ms-resource:", 12, lpString2, 12, 0) == 2;
  }
  return result;
}
