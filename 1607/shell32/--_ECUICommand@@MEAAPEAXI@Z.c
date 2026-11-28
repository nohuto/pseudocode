/*
 * XREFs of ??_ECUICommand@@MEAAPEAXI@Z @ 0x18002D940
 * Callers:
 *     ?Release@CUIElement@@UEAAKXZ @ 0x18002DCA0 (-Release@CUIElement@@UEAAKXZ.c)
 *     ??_ECUICommand@@OCA@EAAPEAXI@Z @ 0x1801B41A0 (--_ECUICommand@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CUICommand@@MEAA@XZ @ 0x18002D978 (--1CUICommand@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CUICommand *__fastcall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
