/*
 * XREFs of ??0MbaeHardwareIdGeneratorBase@@IEAA@PEBG@Z @ 0x180210BF8
 * Callers:
 *     ?Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z @ 0x180210920 (-Create@MbaeClientHardwareIdGenerator@@SAJW4MBID_TYPE@@PEAPEAV1@@Z.c)
 * Callees:
 *     WPP_SF_S @ 0x1801E658C (WPP_SF_S.c)
 */

// Hidden C++ exception states: #wind=2
MbaeHardwareIdGeneratorBase *__fastcall MbaeHardwareIdGeneratorBase::MbaeHardwareIdGeneratorBase(
        MbaeHardwareIdGeneratorBase *this,
        const WCHAR *a2)
{
  *(_QWORD *)this = &MbaeHardwareIdGeneratorBase::`vftable';
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_S(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_471b9febb196316d5b84dc89994f5272_Traceguids, a2);
  return this;
}
