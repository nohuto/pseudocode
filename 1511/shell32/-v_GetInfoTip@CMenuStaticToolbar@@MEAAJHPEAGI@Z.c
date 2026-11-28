/*
 * XREFs of ?v_GetInfoTip@CMenuStaticToolbar@@MEAAJHPEAGI@Z @ 0x18055ABF0
 * Callers:
 *     <none>
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18011F798 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::v_GetInfoTip(
        CMenuStaticToolbar *this,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  return CMenuStaticToolbar::CallCB(this, a2, 0xDu, (__int64)a3, a4);
}
