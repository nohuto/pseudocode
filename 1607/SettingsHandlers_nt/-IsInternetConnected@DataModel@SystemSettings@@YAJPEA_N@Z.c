/*
 * XREFs of ?IsInternetConnected@DataModel@SystemSettings@@YAJPEA_N@Z @ 0x18020C2FC
 * Callers:
 *     ?get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021C610 (-get_IsEnabled@CAddPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18021CB20 (-get_IsEnabled@CForgotPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::IsInternetConnected(SystemSettings::DataModel *this, bool *a2)
{
  bool ConnectedState; // dl
  __int64 result; // rax
  DWORD dwFlags; // [rsp+30h] [rbp+8h] BYREF

  ConnectedState = InternetGetConnectedState(&dwFlags, 0);
  result = 0LL;
  *(_BYTE *)this = ConnectedState;
  return result;
}
