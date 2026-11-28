/*
 * XREFs of ??_GMbaeCdmaIdHardwareIdGenerator@@UEAAPEAXI@Z @ 0x1802B2360
 * Callers:
 *     <none>
 * Callees:
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1802B2624 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 */

MbaeCdmaIdHardwareIdGenerator *__fastcall MbaeCdmaIdHardwareIdGenerator::`scalar deleting destructor'(
        MbaeCdmaIdHardwareIdGenerator *this,
        char a2)
{
  MbaeHardwareIdGeneratorBase::~MbaeHardwareIdGeneratorBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
