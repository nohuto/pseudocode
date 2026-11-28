/*
 * XREFs of ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CF9D0
 * Callers:
 *     <none>
 * Callees:
 *     IsTimeZoneAutoUpdateEnabled @ 0x180239C64 (IsTimeZoneAutoUpdateEnabled.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        unsigned __int8 *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0;
  *a2 = 1;
  if ( (int)IsTimeZoneAutoUpdateEnabled(&v4) >= 0 && v4 )
    *a2 = 0;
  return 0LL;
}
