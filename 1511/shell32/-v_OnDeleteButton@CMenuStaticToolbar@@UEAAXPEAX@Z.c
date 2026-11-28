/*
 * XREFs of ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x18011F380
 * Callers:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x18011E9E0 (-v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ.c)
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180120000 (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_OnDeleteButton(CMenuStaticToolbar *this, CMenuStaticToolbar::CMenuStaticData *a2)
{
  if ( a2 )
    CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(a2, (unsigned int)a2);
}
