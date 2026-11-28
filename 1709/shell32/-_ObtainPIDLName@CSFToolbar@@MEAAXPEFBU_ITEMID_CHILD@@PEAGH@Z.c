/*
 * XREFs of ?_ObtainPIDLName@CSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@PEAGH@Z @ 0x18049EAB0
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x18002D1F0 (DisplayNameOfW.c)
 */

void __fastcall CSFToolbar::_ObtainPIDLName(
        CControlPanelCategoryFolder **this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        UINT a4)
{
  DisplayNameOfW(this[27], a2, 0LL, a3, a4);
}
