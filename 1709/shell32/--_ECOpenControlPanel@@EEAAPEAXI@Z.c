/*
 * XREFs of ??_ECOpenControlPanel@@EEAAPEAXI@Z @ 0x1800EA4B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x1800EA818 (--1COpenControlPanel@@EEAA@XZ.c)
 */

COpenControlPanel *__fastcall COpenControlPanel::`vector deleting destructor'(COpenControlPanel *this, char a2)
{
  COpenControlPanel::~COpenControlPanel(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
