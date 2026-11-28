/*
 * XREFs of ?v_SetRenderMode@CShrinkButtonElement@@MEAAJW4ButtonRenderMode@CMultitaskingViewButtonElement@@@Z @ 0x180332840
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetShrink@CShrinkButtonElement@@IEAAXXZ @ 0x1801869A0 (-_SetShrink@CShrinkButtonElement@@IEAAXXZ.c)
 */

__int64 __fastcall CShrinkButtonElement::v_SetRenderMode(
        CShrinkButtonElement *this,
        CMultitaskingViewButtonElement::ButtonRenderMode __formal)
{
  CShrinkButtonElement::_SetShrink(this);
  return 0LL;
}
