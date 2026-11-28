/*
 * XREFs of SHResolveLibraryStub @ 0x1802CD440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHResolveLibraryStub(IShellItem *psiLibrary)
{
  return SHResolveLibrary(psiLibrary);
}
