/*
 * XREFs of SHSetInstanceExplorerStub @ 0x180019DA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall SHSetInstanceExplorerStub(IUnknown *punk)
{
  SetProcessReference(punk);
}
