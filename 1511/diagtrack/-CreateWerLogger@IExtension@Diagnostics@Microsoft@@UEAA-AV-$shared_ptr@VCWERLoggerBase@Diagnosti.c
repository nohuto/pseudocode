/*
 * XREFs of ?CreateWerLogger@IExtension@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B9780
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z @ 0x1800B95D8 (--0-$shared_ptr@VCWERLoggerBase@Diagnostics@Microsoft@@@std@@QEAA@$$T@Z.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IExtension::CreateWerLogger(__int64 a1, _QWORD *a2)
{
  std::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>::shared_ptr<Microsoft::Diagnostics::CWERLoggerBase>(a2);
  return a2;
}
