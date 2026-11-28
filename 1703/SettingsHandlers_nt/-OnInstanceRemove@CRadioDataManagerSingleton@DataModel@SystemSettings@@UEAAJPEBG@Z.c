/*
 * XREFs of ?OnInstanceRemove@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEBG@Z @ 0x1801C9FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___ @ 0x1801C7D2C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--RadioNotification_--_Noti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnInstanceRemove(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this,
        const unsigned __int16 *a2)
{
  char *v2; // rdi
  int InitResult; // ebx
  int v6; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+38h] [rbp-10h]
  int *v10; // [rsp+50h] [rbp+8h] BYREF

  v2 = (char *)this - 168;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)this - 168);
  if ( InitResult >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v6 = 1;
    v10 = &v6;
    v7 = a2;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___(
      (__int64)v2,
      (_OWORD **)&v10);
  }
  return (unsigned int)InitResult;
}
