/*
 * XREFs of ?SetClient@CMenuDeskBar@@UEAAJPEAUIUnknown@@@Z @ 0x18053DBA0
 * Callers:
 *     ?SetClient@CMenuDeskBar@@WHI@EAAJPEAUIUnknown@@@Z @ 0x1801844E0 (-SetClient@CMenuDeskBar@@WHI@EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __fastcall CMenuDeskBar::SetClient(CMenuDeskBar *this, struct IUnknown *a2)
{
  return CBaseBar::SetClient(this, a2);
}
