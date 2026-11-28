/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180095110
 * Callers:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180097850 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _CDisplayDataSingleton::ClearWin8DPIScalingValue_::_1_::catch$0 @ 0x1800BEB5A (_CDisplayDataSingleton--ClearWin8DPIScalingValue_--_1_--catch$0.c)
 *     _CDisplayDataSingleton::IsWin8DPIScalingChangePending_::_1_::catch$0 @ 0x1800C428F (_CDisplayDataSingleton--IsWin8DPIScalingChangePending_--_1_--catch$0.c)
 *     _CDisplayDataSingleton::LaunchAdapterProperties_::_1_::catch$0 @ 0x1800C45E3 (_CDisplayDataSingleton--LaunchAdapterProperties_--_1_--catch$0.c)
 *     _SystemSettings::DataModel::DisplayScalingSignoutWarning::DoesSystemDpiMatchCurrentMonitorDpi_::_1_::catch$0 @ 0x1800D02A4 (_SystemSettings--DataModel--DisplayScalingSignoutWarning--DoesSystemDpiMatchCurrent_ea_1800D02A4.c)
 *     _CDisplayData::_GetViewOptionForceText_::_1_::catch$0 @ 0x1800D9B75 (_CDisplayData--_GetViewOptionForceText_--_1_--catch$0.c)
 *     __lambda_27b61ee8e3fe74681554847db7c25198_::operator()_::_1_::catch$0 @ 0x1801D5A51 (__lambda_27b61ee8e3fe74681554847db7c25198_--operator()_--_1_--catch$0.c)
 *     __lambda_702512870b35afc1acaf3db8ed5f0585_::operator()_::_1_::catch$0 @ 0x1801D5D05 (__lambda_702512870b35afc1acaf3db8ed5f0585_--operator()_--_1_--catch$0.c)
 *     _lambda_364a226fd5edd35307100c7bdfcc0642_::operator() @ 0x18026E958 (_lambda_364a226fd5edd35307100c7bdfcc0642_--operator().c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z @ 0x180025AB0 (-ReportFailure_Hr@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  wil::details::ReportFailure_Hr((__int64)this, a2, a3, 0LL, 0LL, retaddr, 3, (unsigned int)a4);
  return v4;
}
