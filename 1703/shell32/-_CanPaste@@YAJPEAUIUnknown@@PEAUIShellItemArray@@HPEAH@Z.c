/*
 * XREFs of ?_CanPaste@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x18001E390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall _CanPaste(struct IUnknown *a1, struct IShellItemArray *a2, int a3, int *a4)
{
  return _ArePasteEffectsAvailable(a1, a3, 3LL, a4);
}
