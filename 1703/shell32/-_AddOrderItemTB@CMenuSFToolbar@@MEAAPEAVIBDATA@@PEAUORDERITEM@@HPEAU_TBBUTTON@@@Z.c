/*
 * XREFs of ?_AddOrderItemTB@CMenuSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x1804A75F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z @ 0x18049A4C0 (-_AddOrderItemTB@CSFToolbar@@MEAAPEAVIBDATA@@PEAUORDERITEM@@HPEAU_TBBUTTON@@@Z.c)
 */

struct IBDATA *__fastcall CMenuSFToolbar::_AddOrderItemTB(
        CMenuSFToolbar *this,
        const struct _ITEMID_CHILD **a2,
        int a3,
        struct _TBBUTTON *a4)
{
  struct IBDATA *result; // rax

  result = CSFToolbar::_AddOrderItemTB(this, a2, a3, a4);
  if ( result )
  {
    if ( (*((_BYTE *)result + 12) & 8) != 0 )
      *((_DWORD *)this + 124) |= 0x10u;
  }
  return result;
}
