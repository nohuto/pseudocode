/*
 * XREFs of ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x180240A90
 * Callers:
 *     ??0DecadeDecompositionMbaeHardwareIdGenerator@@QEAA@PEBGI@Z @ 0x1802407C8 (--0DecadeDecompositionMbaeHardwareIdGenerator@@QEAA@PEBGI@Z.c)
 *     ??0SimpleMbaeHardwareIdGenerator@@QEAA@PEBG@Z @ 0x180240800 (--0SimpleMbaeHardwareIdGenerator@@QEAA@PEBG@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x18006B59C (WPP_SF_S_ea_18006B59C.c)
 */

MbaeHardwareIdGeneratorBase *__fastcall MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(
        MbaeHardwareIdGeneratorBase *this,
        const unsigned __int16 *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &MbaeHardwareIdGeneratorBase::`vftable';
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_072ec14a736cfb03e8f84e5237016ee9_Traceguids, a2);
  return this;
}
