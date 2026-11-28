/*
 * XREFs of ?Hide@EdgeUiHint@@UEAAX_N@Z @ 0x180254310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EdgeUiHint::Hide(EdgeUiHint *this, bool immediate)
{
  EdgeUiHint::DestroyHint((EdgeUiHint *)((char *)this - 16), immediate);
}
