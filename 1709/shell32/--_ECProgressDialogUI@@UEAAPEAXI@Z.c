/*
 * XREFs of ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x180358D20
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x180358C38 (--1CProgressDialogUI@@UEAA@XZ.c)
 */

CProgressDialogUI *__fastcall CProgressDialogUI::`vector deleting destructor'(CProgressDialogUI *this, char a2)
{
  CProgressDialogUI::~CProgressDialogUI(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
