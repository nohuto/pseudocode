/*
 * XREFs of ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x18035AA80
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18035A990 (--1CProgressDialogUI@@UEAA@XZ.c)
 */

CProgressDialogUI *__fastcall CProgressDialogUI::`vector deleting destructor'(CProgressDialogUI *this, char a2)
{
  CProgressDialogUI::~CProgressDialogUI(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
