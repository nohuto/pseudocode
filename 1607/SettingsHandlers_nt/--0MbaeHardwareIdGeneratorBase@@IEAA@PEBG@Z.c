/*
 * XREFs of ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x1802B25BC
 * Callers:
 *     ??0DecadeDecompositionMbaeHardwareIdGenerator@@QEAA@PEBGI@Z @ 0x1802B2300 (--0DecadeDecompositionMbaeHardwareIdGenerator@@QEAA@PEBGI@Z.c)
 *     ??0SimpleMbaeHardwareIdGenerator@@QEAA@PEBG@Z @ 0x1802B2338 (--0SimpleMbaeHardwareIdGenerator@@QEAA@PEBG@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x1800971E8 (WPP_SF_S_ea_1800971E8.c)
 */

MbaeHardwareIdGeneratorBase *__fastcall MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(
        MbaeHardwareIdGeneratorBase *this,
        const HSTRING__ *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &MbaeHardwareIdGeneratorBase::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_471b9febb196316d5b84dc89994f5272_Traceguids, a2);
  return this;
}
