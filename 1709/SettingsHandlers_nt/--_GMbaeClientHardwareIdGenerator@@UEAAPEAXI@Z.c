/*
 * XREFs of ??_GMbaeClientHardwareIdGenerator@@UEAAPEAXI@Z @ 0x180210D20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

MbaeClientHardwareIdGenerator *__fastcall MbaeClientHardwareIdGenerator::`scalar deleting destructor'(
        MbaeClientHardwareIdGenerator *this,
        char a2)
{
  *(_QWORD *)this = &MbaeClientHardwareIdGenerator::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
