/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804A4A40
 * Callers:
 *     <none>
 * Callees:
 *     _Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD @ 0x1804A471C (_Windows--Internal--OneDriveShellTelemetry--ReportFileUsageToOneDriveTelemetry_--_2_--FILE_USAGE.c)
 */

// Hidden C++ exception states: #wind=3
_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_091c209d8816eaf0003c18bb19c83586_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
