/*
 * XREFs of ?IsValidDropPosition@CProperTreeHost@@AEBA_NHHH@Z @ 0x1804109F4
 * Callers:
 *     ?OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x1804110F0 (-OnDragPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 *     ?OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z @ 0x180411400 (-OnDropPosition@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HH@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CProperTreeHost::IsValidDropPosition(CProperTreeHost *this, int a2, int a3, int a4)
{
  if ( a4 >= a2 || a4 == -1 )
    return a3 <= a2;
  else
    return a3 < a2;
}
