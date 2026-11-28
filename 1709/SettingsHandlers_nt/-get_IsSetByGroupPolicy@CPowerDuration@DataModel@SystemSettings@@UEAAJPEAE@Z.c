/*
 * XREFs of ?get_IsSetByGroupPolicy@CPowerDuration@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18017A990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPowerDuration *this,
        bool *a2)
{
  bool v3; // al

  v3 = PowerSettingAccessCheck(
         (POWER_DATA_ACCESSOR)(*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 12) + 16LL) + 32LL) != 0),
         (const GUID *)(*(_QWORD *)(*((_QWORD *)this + 12) + 16LL) + 16LL)) == 1260
    || PowerSettingAccessCheck(ACCESS_SCHEME, 0LL) == 1260
    || PowerSettingAccessCheck(ACCESS_ACTIVE_SCHEME, 0LL) == 1260;
  *a2 = v3;
  return 0LL;
}
