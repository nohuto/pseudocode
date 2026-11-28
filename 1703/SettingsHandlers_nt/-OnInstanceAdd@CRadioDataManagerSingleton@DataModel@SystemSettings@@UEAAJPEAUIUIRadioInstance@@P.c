/*
 * XREFs of ?OnInstanceAdd@CRadioDataManagerSingleton@DataModel@SystemSettings@@UEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1801C9B20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___ @ 0x1801C7D2C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--RadioNotification_--_Noti.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnInstanceAdd(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this,
        struct IUIRadioInstance *a2,
        const unsigned __int16 *a3)
{
  char *v3; // rdi
  int InitResult; // ebx
  int v8; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v9; // [rsp+28h] [rbp-20h]
  struct IUIRadioInstance *v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]
  int *v12; // [rsp+50h] [rbp+8h] BYREF

  v3 = (char *)this - 168;
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)this - 168);
  if ( InitResult >= 0 )
  {
    v8 = 0;
    v11 = 0LL;
    v9 = a3;
    v12 = &v8;
    v10 = a2;
    SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___(
      (__int64)v3,
      (_OWORD **)&v12);
  }
  return (unsigned int)InitResult;
}
