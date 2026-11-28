/*
 * XREFs of ??0MbaeHashCalculator@@QEAA@PEBG@Z @ 0x1802419DC
 * Callers:
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x180240D14 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x180036330 (WPP_SF_.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

MbaeHashCalculator *__fastcall MbaeHashCalculator::MbaeHashCalculator(
        MbaeHashCalculator *this,
        const unsigned __int16 *a2)
{
  MbaeHashCalculator *result; // rax

  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 20) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, &WPP_0bd0d0d4252eab7e778b69a4ce0e8809_Traceguids);
  StringCchCopyW((char *)this + 2, 32LL, (char *)L"SHA256");
  result = this;
  *((_WORD *)this + 32) = 0;
  return result;
}
