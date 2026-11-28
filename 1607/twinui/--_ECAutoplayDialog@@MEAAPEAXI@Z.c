/*
 * XREFs of ??_ECAutoplayDialog@@MEAAPEAXI@Z @ 0x1802E5A00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoplayDialog@@MEAA@XZ @ 0x1802E5904 (--1CAutoplayDialog@@MEAA@XZ.c)
 */

CAutoplayDialog *__fastcall CAutoplayDialog::`vector deleting destructor'(CAutoplayDialog *this, char a2)
{
  CAutoplayDialog::~CAutoplayDialog(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
