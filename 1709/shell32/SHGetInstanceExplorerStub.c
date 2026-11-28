/*
 * XREFs of SHGetInstanceExplorerStub @ 0x18008DD80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHGetInstanceExplorerStub(IUnknown **ppunk)
{
  return GetProcessReference(ppunk);
}
