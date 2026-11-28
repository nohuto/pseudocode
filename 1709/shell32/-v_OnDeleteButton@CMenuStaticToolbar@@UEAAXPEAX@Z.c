/*
 * XREFs of ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x180029250
 * Callers:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x180028700 (-v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ.c)
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180029BB8 (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_OnDeleteButton(CMenuStaticToolbar *this, CMenuStaticToolbar::CMenuStaticData *a2)
{
  if ( a2 )
    CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(a2, (unsigned int)a2);
}
