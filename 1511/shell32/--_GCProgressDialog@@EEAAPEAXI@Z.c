/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x180030F18
 * Callers:
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x180030DE0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x18017AD20 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CProgressDialog@@EEAA@XZ @ 0x180030E5C (--1CProgressDialog@@EEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
