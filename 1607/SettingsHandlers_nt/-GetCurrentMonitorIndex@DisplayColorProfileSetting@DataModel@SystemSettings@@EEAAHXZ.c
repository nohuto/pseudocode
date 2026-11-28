/*
 * XREFs of ?GetCurrentMonitorIndex@DisplayColorProfileSetting@DataModel@SystemSettings@@EEAAHXZ @ 0x1800CFA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::DisplayColorProfileSetting::GetCurrentMonitorIndex(
        SystemSettings::DataModel::DisplayColorProfileSetting *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 104LL))(*((_QWORD *)this + 29));
}
