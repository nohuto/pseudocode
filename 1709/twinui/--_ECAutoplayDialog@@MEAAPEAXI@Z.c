/*
 * XREFs of ??_ECAutoplayDialog@@MEAAPEAXI@Z @ 0x1801BE300
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDialog@@MEAA@XZ @ 0x1801BE214 (--1CAutoplayDialog@@MEAA@XZ.c)
 */

CAutoplayDialog *__fastcall CAutoplayDialog::`vector deleting destructor'(CAutoplayDialog *this, char a2)
{
  CAutoplayDialog::~CAutoplayDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
