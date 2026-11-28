/*
 * XREFs of ??_GCProgressDialog@@EEAAPEAXI@Z @ 0x18035AA44
 * Callers:
 *     ??_ECProgressDialog@@GDA@EAAPEAXI@Z @ 0x180119330 (--_ECProgressDialog@@GDA@EAAPEAXI@Z.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x18035B990 (-Release@CProgressDialog@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CProgressDialog@@EEAA@XZ @ 0x18035A8D8 (--1CProgressDialog@@EEAA@XZ.c)
 */

CProgressDialog *__fastcall CProgressDialog::`scalar deleting destructor'(CProgressDialog *this, char a2)
{
  CProgressDialog::~CProgressDialog(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
