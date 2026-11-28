/*
 * XREFs of ??1?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800BE458
 * Callers:
 *     _Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor$0 @ 0x1800BE902 (_Microsoft--Diagnostics--CWERLoggerBase--CreateReport_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$3 @ 0x1800BEEED (_Microsoft--Diagnostics--CWERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CWERLoggerBase::SendReport_::_1_::dtor$3 @ 0x1800BF3D7 (_Microsoft--Diagnostics--CWERLoggerBase--SendReport_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::~HandleT<WerReportHandleTraits>(
        _QWORD *a1)
{
  *a1 = &Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::`vftable';
  return Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::Close();
}
