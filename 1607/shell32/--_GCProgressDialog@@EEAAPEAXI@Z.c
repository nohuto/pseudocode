/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x180022F18
 * Callers:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180022DE0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x1801BADD0 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x180022E5C (--1CProgressDialog@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
