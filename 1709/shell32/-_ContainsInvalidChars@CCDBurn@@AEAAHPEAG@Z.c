/*
 * XREFs of ?_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z @ 0x1801AF648
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x1801AE2FC (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCDBurn::_ContainsInvalidChars(CCDBurn *this, unsigned __int16 *a2)
{
  return StrChrW(a2, 0x3Bu) != 0LL;
}
