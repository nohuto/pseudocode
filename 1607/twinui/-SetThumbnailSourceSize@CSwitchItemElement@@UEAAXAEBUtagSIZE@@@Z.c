/*
 * XREFs of ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z @ 0x180011D00
 * Callers:
 *     ?InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ @ 0x180012D58 (-InvalidateThumbnailVisual@SwitchItemThumbnailElement@@IEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSwitchItemElement::SetThumbnailSourceSize(struct tagSIZE *this, const struct tagSIZE *a2)
{
  this[54] = *a2;
  CMultitaskingViewElementBase::_LayoutChildren(&this[-26], 0LL, 0LL);
}
