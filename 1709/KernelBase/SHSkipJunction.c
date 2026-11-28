/*
 * XREFs of SHSkipJunction @ 0x1800EB360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SHSkipJunction(IBindCtx *pbc, const CLSID *pclsid)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
