/*
 * XREFs of SizeofResource_0 @ 0x1801055BD
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1804BF100 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
DWORD __stdcall SizeofResource_0(HMODULE hModule, HRSRC hResInfo)
{
  return SizeofResource(hModule, hResInfo);
}
