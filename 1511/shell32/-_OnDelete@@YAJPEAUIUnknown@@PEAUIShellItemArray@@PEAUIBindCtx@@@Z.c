/*
 * XREFs of ?_OnDelete@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802750D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _OnDelete(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return SHInvokeCommandOnSelection(a1);
}
