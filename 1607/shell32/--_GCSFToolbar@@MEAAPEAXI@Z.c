/*
 * XREFs of ??_GCSFToolbar@@MEAAPEAXI@Z @ 0x180515DD4
 * Callers:
 *     ??_ECSFToolbar@@OBA@EAAPEAXI@Z @ 0x1801C1C50 (--_ECSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECSFToolbar@@OLI@EAAPEAXI@Z @ 0x1801C1C60 (--_ECSFToolbar@@OLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180515C7C (--1CSFToolbar@@MEAA@XZ.c)
 */

CSFToolbar *__fastcall CSFToolbar::`scalar deleting destructor'(CSFToolbar *this, char a2)
{
  CSFToolbar::~CSFToolbar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
