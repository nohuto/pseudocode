/*
 * XREFs of ??0DecadeDecompositionMbaeHardwareIdGenerator@@QEAA@PEBGI@Z @ 0x1802B2300
 * Callers:
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x1802B2398 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 * Callees:
 *     ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x1802B25BC (--0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z.c)
 */

DecadeDecompositionMbaeHardwareIdGenerator *__fastcall DecadeDecompositionMbaeHardwareIdGenerator::DecadeDecompositionMbaeHardwareIdGenerator(
        DecadeDecompositionMbaeHardwareIdGenerator *this,
        const unsigned __int16 *a2,
        int a3)
{
  MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(this, a2);
  *((_DWORD *)this + 10) = a3;
  *(_QWORD *)this = &DecadeDecompositionMbaeHardwareIdGenerator::`vftable';
  return this;
}
