/*
 * XREFs of ?OnSystemRadioChange@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJHHW4_RADIO_CHANGE_REASON@@@Z @ 0x1801CA270
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___ @ 0x1801C7D2C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--RadioNotification_--_Noti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSystemRadioChange(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 v3; // rsi
  int InitResult; // ebx
  int v9; // [rsp+20h] [rbp-38h] BYREF
  __int128 v10; // [rsp+28h] [rbp-30h]
  int v11; // [rsp+38h] [rbp-20h]
  int v12; // [rsp+3Ch] [rbp-1Ch]
  int *v13; // [rsp+60h] [rbp+8h] BYREF

  v3 = a1 - 168;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult(a1 - 168);
  if ( InitResult >= 0 )
  {
    v11 = 0;
    v12 = 0;
    v13 = &v9;
    *(_DWORD *)(a1 + 36) = a2;
    v10 = 0LL;
    *(_DWORD *)(a1 + 40) = a3;
    v9 = 3;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___(
      v3,
      (_OWORD **)&v13);
  }
  return (unsigned int)InitResult;
}
