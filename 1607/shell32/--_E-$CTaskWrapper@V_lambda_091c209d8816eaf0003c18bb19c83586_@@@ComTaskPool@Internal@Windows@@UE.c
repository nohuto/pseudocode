/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_091c209d8816eaf0003c18bb19c83586_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804077B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     _Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD @ 0x180407514 (_Windows--Internal--OneDriveShellTelemetry--ReportFileUsageToOneDriveTelemetry_--_2_--FILE_USAGE.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_091c209d8816eaf0003c18bb19c83586_>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  Windows::Internal::OneDriveShellTelemetry::ReportFileUsageToOneDriveTelemetry_::_2_::FILE_USAGE_DATA_TO_RECORD::_FILE_USAGE_DATA_TO_RECORD((__int64)(lpMem + 4));
  lpMem[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
