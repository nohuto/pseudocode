/*
 * XREFs of ??0SimpleMbaeHardwareIdGenerator@@QEAA@PEBG@Z @ 0x180240800
 * Callers:
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x180240868 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x180240A90 (--0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z.c)
 */

SimpleMbaeHardwareIdGenerator *__fastcall SimpleMbaeHardwareIdGenerator::SimpleMbaeHardwareIdGenerator(
        SimpleMbaeHardwareIdGenerator *this,
        const unsigned __int16 *a2)
{
  MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(this, a2);
  *(_QWORD *)this = &SimpleMbaeHardwareIdGenerator::`vftable';
  return this;
}
