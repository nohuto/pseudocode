/*
 * XREFs of ?Release@CUICommand@@UEAAKXZ @ 0x1800E9DC0
 * Callers:
 *     ?Release@CUICommand@@WBI@EAAKXZ @ 0x180113FA0 (-Release@CUICommand@@WBI@EAAKXZ.c)
 *     ?Release@CUICommand@@WCI@EAAKXZ @ 0x180113FB0 (-Release@CUICommand@@WCI@EAAKXZ.c)
 *     ?Release@CUICommand@@WDA@EAAKXZ @ 0x180113FC0 (-Release@CUICommand@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CUICommand::Release(CUICommand *this)
{
  return CUIElement::Release(this);
}
