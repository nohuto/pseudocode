/*
 * XREFs of ?IsOwned@CClassicWindow@@UEBA_NXZ @ 0x1800F1860
 * Callers:
 *     ?IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFlags@@@Z @ 0x1800EEEA0 (-IsWindowPseudoTrayAfterChange@CClassicWindowManager@@AEAA_NPEAUIClassicWindow@@W4WindowChangeFl.c)
 *     ?RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z @ 0x1801A72D0 (-RecomputeOwner@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CClassicWindow::IsOwned(CClassicWindow *this)
{
  return (unsigned __int8)(*((_BYTE *)this + 72) & 4) >> 2;
}
