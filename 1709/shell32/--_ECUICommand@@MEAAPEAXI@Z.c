/*
 * XREFs of ??_ECUICommand@@MEAAPEAXI@Z @ 0x1800DF6E0
 * Callers:
 *     ??_ECUICommand@@OCA@EAAPEAXI@Z @ 0x1801145D0 (--_ECUICommand@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CUICommand@@MEAA@XZ @ 0x1800DF728 (--1CUICommand@@MEAA@XZ.c)
 */

CUICommand *__fastcall CUICommand::`vector deleting destructor'(CUICommand *this, char a2)
{
  CUICommand::~CUICommand(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
