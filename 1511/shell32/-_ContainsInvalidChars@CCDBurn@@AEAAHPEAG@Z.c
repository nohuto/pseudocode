/*
 * XREFs of ?_ContainsInvalidChars@CCDBurn@@AEAAHPEAG@Z @ 0x18022F9D0
 * Callers:
 *     ?_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@UtagSTATSTG@@PEBG@Z @ 0x18022E5CC (-_AddStreamToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCDBurn::_ContainsInvalidChars(CCDBurn *this, unsigned __int16 *a2)
{
  return StrChrW(a2, 0x3Bu) != 0LL;
}
