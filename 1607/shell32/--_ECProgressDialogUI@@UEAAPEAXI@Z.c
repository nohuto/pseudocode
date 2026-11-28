/*
 * XREFs of ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x180024680
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18002338C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

HWND *__fastcall CProgressDialogUI::`vector deleting destructor'(HWND *this, char a2)
{
  CProgressDialogUI::~CProgressDialogUI(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
