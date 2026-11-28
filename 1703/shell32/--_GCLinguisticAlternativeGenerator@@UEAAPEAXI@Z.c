/*
 * XREFs of ??_GCLinguisticAlternativeGenerator@@UEAAPEAXI@Z @ 0x18037F720
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CLinguisticAlternativeGenerator@@UEAA@XZ @ 0x18037F624 (--1CLinguisticAlternativeGenerator@@UEAA@XZ.c)
 */

CLinguisticAlternativeGenerator *__fastcall CLinguisticAlternativeGenerator::`scalar deleting destructor'(
        CLinguisticAlternativeGenerator *this,
        char a2)
{
  CLinguisticAlternativeGenerator::~CLinguisticAlternativeGenerator(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
