/*
 * XREFs of ?Release@CUICommand@@UEAAKXZ @ 0x18002DC90
 * Callers:
 *     ?Release@CUICommand@@WBI@EAAKXZ @ 0x1801B4270 (-Release@CUICommand@@WBI@EAAKXZ.c)
 *     ?Release@CUICommand@@WCI@EAAKXZ @ 0x1801B4280 (-Release@CUICommand@@WCI@EAAKXZ.c)
 *     ?Release@CUICommand@@WDA@EAAKXZ @ 0x1801B4290 (-Release@CUICommand@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CUICommand::Release(CUICommand *this)
{
  return CUIElement::Release(this);
}
