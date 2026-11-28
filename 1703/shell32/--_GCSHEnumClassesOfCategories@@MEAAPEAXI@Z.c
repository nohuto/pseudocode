/*
 * XREFs of ??_GCSHEnumClassesOfCategories@@MEAAPEAXI@Z @ 0x1802612E0
 * Callers:
 *     ?Release@CSHEnumClassesOfCategories@@UEAAKXZ @ 0x1802617D0 (-Release@CSHEnumClassesOfCategories@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSHEnumClassesOfCategories@@MEAA@XZ @ 0x180261270 (--1CSHEnumClassesOfCategories@@MEAA@XZ.c)
 */

void **__fastcall CSHEnumClassesOfCategories::`scalar deleting destructor'(void **this, char a2)
{
  CSHEnumClassesOfCategories::~CSHEnumClassesOfCategories(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
