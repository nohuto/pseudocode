/*
 * XREFs of ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x18030D260
 * Callers:
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x18030D780 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18030D1CC (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 */

void **__fastcall CSHEnumClassesOfCategories::`scalar deleting destructor'(void **this, char a2)
{
  CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
