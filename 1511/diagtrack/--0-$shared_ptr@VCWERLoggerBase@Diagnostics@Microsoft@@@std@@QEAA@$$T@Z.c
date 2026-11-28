/*
 * XREFs of ??0?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B95D8
 * Callers:
 *     ?CreateWerLogger@IExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B9780 (-CreateWerLogger@IExtension@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VCWERLoggerBase@Diagnosti.c)
 *     ?CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800D06A0 (-CreateWERLogger@CWERLoggerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VCWERLoggerBase@Diag.c)
 * Callees:
 *     ??$_Resetp@VCWERLoggerBase@Diagnostics@Microsoft@@@?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@AEAAXPEAVCWERLoggerBase@Diagnostics@Microsoft@@@Z @ 0x1800B9478 (--$_Resetp@VCWERLoggerBase@Diagnostics@Microsoft@@@-$shared_ptr@VCWERLoggerBase@Diagnostics@Micr.c)
 */

_QWORD *__fastcall std::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>(
        _QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>::_Resetp<Microsoft::Diagnostics::CWERLoggerBase>(a1);
  return a1;
}
