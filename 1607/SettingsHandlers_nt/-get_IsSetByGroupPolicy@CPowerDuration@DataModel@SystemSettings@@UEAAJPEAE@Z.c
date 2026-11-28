/*
 * XREFs of ?get_IsSetByGroupPolicy@CPowerDuration@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801A99E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CPowerDuration::get_IsSetByGroupPolicy(
        SystemSettings::DataModel::CPowerDuration *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // bl

  v3 = 0;
  if ( PowerSettingAccessCheck(
         (POWER_DATA_ACCESSOR)(*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 10) + 16LL) + 32LL) != 0),
         (const GUID *)(*(_QWORD *)(*((_QWORD *)this + 10) + 16LL) + 16LL)) == 1260
    || PowerSettingAccessCheck(ACCESS_SCHEME, 0LL) == 1260
    || PowerSettingAccessCheck(ACCESS_ACTIVE_SCHEME, 0LL) == 1260 )
  {
    v3 = 1;
  }
  *a2 = v3;
  return 0LL;
}
