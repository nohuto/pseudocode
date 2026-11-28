/*
 * XREFs of ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x18000BC40
 * Callers:
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x18000BC10 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 * Callees:
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x18000BBC8 (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

void **__fastcall CSHEnumClassesOfCategories::`scalar deleting destructor'(void **this, char a2)
{
  CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
