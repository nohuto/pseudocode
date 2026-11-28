/*
 * XREFs of ?Hide@EdgeUiHint@@UEAAX_N@Z @ 0x180350350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall EdgeUiHint::Hide(EdgeUiHint *this, char a2)
{
  EdgeUiHint::DestroyHint((EdgeUiHint *)((char *)this - 16), a2);
}
