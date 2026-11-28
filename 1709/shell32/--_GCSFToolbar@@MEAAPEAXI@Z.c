/*
 * XREFs of ??_GCSFToolbar@@MEAAPEAXI@Z @ 0x18049BA10
 * Callers:
 *     ??_ECSFToolbar@@OBA@EAAPEAXI@Z @ 0x18011F290 (--_ECSFToolbar@@OBA@EAAPEAXI@Z.c)
 *     ??_ECSFToolbar@@OLI@EAAPEAXI@Z @ 0x18011F2A0 (--_ECSFToolbar@@OLI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSFToolbar@@MEAA@XZ @ 0x18049B8AC (--1CSFToolbar@@MEAA@XZ.c)
 */

CSFToolbar *__fastcall CSFToolbar::`scalar deleting destructor'(CSFToolbar *this, char a2)
{
  CSFToolbar::~CSFToolbar(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
