/*
 * XREFs of ?get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B7030
 * Callers:
 *     <none>
 * Callees:
 *     LUAIsUserUACAdmin @ 0x1802928F0 (LUAIsUserUACAdmin.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMbnUnblockPinSetting::get_IsEnabled(
        SystemSettings::DataModel::CMbnUnblockPinSetting *this,
        bool *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 1;
  LUAIsUserUACAdmin(&v4);
  *a2 = v4 != 0;
  return 0LL;
}
