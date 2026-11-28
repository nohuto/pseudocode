/*
 * XREFs of ??0MbaeHashCalculator@@QEAA@PEBG@Z @ 0x1802556C0
 * Callers:
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x180254A4C (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_ @ 0x1802294C8 (WPP_SF_.c)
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
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 0x10) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xAu, &WPP_b33b3d5da43534e7712e7c4527202085_Traceguids);
  StringCchCopyW((unsigned __int16 *)this + 1, 0x20uLL, (size_t *)L"SHA256");
  result = this;
  *((_WORD *)this + 32) = 0;
  return result;
}
