/*
 * XREFs of ?GetSize@CMenuStaticToolbar@@UEAAXPEAUtagSIZE@@@Z @ 0x1804AD680
 * Callers:
 *     <none>
 * Callees:
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x1804AD900 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuStaticToolbar::GetSize(CMenuStaticToolbar *this, struct tagSIZE *a2)
{
  CMenuStaticToolbar::_CheckSeparators(this);
  CMenuToolbarBase::GetSize(this, a2);
}
