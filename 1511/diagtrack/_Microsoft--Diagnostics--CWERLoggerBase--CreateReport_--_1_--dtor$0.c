/*
 * XREFs of _Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor$0 @ 0x1800BE902
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800BE458 (--1-$HandleT@UWerReportHandleTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CWERLoggerBase::CreateReport_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 40) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 40) &= ~1u;
    return Microsoft::WRL::Wrappers::HandleT<WerReportHandleTraits>::~HandleT<WerReportHandleTraits>(*(_QWORD **)(a2 + 80));
  }
  return result;
}
