/*
 * XREFs of ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801CA1F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___ @ 0x1801C7D2C (SystemSettings--DataModel--CSingletonHelper_SystemSettings--DataModel--RadioNotification_--_Noti.c)
 *     ?_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801CAE3C (-_InitializeUiRadioManager@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::OnSingletonInit(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  int v2; // edi
  int v4; // [rsp+30h] [rbp-28h] BYREF
  __int128 v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+48h] [rbp-10h]
  int v7; // [rsp+4Ch] [rbp-Ch]
  int *v8; // [rsp+68h] [rbp+10h] BYREF

  v2 = SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeUiRadioManager(this);
  if ( v2 >= 0 )
    v2 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, int **))(**((_QWORD **)this + 23) + 40LL))(
           *((_QWORD *)this + 23),
           (char *)this + 204,
           (char *)this + 208,
           &v8);
  v6 = 0;
  v7 = 0;
  v8 = &v4;
  v4 = 3;
  v5 = 0LL;
  SystemSettings::DataModel::CSingletonHelper_SystemSettings::DataModel::RadioNotification_::_Notify__lambda_d74c9b7b7f3c7bee192d39fd2da26636___(
    (__int64)this,
    (_OWORD **)&v8);
  return (unsigned int)v2;
}
