/*
 * XREFs of ?_OnPrint@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _OnPrint(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(a1);
}
