/*
 * XREFs of ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ @ 0x1800F18A0
 * Callers:
 *     ?GetClassicWindowOwner@CClassicWindowManager@@AEAA?AV?$ComPtr@UIClassicWindow@@@WRL@Microsoft@@PEAUHWND__@@@Z @ 0x1800EF03C (-GetClassicWindowOwner@CClassicWindowManager@@AEAA-AV-$ComPtr@UIClassicWindow@@@WRL@Microsoft@@P.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CClassicWindow::ShouldShowInSwitchers(CClassicWindow *this)
{
  return (*((_BYTE *)this + 72) & 3) != 0 && (*((_BYTE *)this + 72) & 8) == 0;
}
