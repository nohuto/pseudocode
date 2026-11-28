/*
 * XREFs of ??_ECBrailleLogicSingleton@Accessibility@SystemSettings@@UEAAPEAXI@Z @ 0x18005D710
 * Callers:
 *     <none>
 * Callees:
 *     ??1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ @ 0x180018D6C (--1CBrailleLogicSingleton@Accessibility@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::`vector deleting destructor'(
        void **this,
        char a2)
{
  SystemSettings::Accessibility::CBrailleLogicSingleton::~CBrailleLogicSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
