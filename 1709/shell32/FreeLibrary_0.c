/*
 * XREFs of FreeLibrary_0 @ 0x18010458E
 * Callers:
 *     ?ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z @ 0x1804BF100 (-ReadIconFromEXEFile@@YAPEAUICONRESOURCE@@PEBGH@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall FreeLibrary_0(HMODULE hLibModule)
{
  return FreeLibrary(hLibModule);
}
