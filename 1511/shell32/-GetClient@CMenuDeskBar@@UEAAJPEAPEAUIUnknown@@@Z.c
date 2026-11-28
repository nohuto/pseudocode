/*
 * XREFs of ?GetClient@CMenuDeskBar@@UEAAJPEAPEAUIUnknown@@@Z @ 0x18053D5A0
 * Callers:
 *     ?GetClient@CMenuDeskBar@@WHI@EAAJPEAPEAUIUnknown@@@Z @ 0x1801843D0 (-GetClient@CMenuDeskBar@@WHI@EAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CMenuDeskBar::GetClient(CMenuDeskBar *this, struct IUnknown **a2)
{
  return CBaseBar::GetClient(this, a2);
}
