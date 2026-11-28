/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_7e18f6bc00cde86a197b591ea08115bc_@@@details@wil@@QEAA@XZ @ 0x18017FB6C
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$0 @ 0x180181563 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagement_--_1_--dt.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::SyncManagement_::_1_::dtor$0 @ 0x180184157 (_SystemSettings--WorkplaceHandlers--CEnrollmentProfileSetting--SyncManagement_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@Z @ 0x18018504C (--$_Notify@V_lambda_4db47bc4c69a1c49130deff8029c98d1_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_7e18f6bc00cde86a197b591ea08115bc_>::~ScopeExitFn<_lambda_7e18f6bc00cde86a197b591ea08115bc_>(
        __int64 a1)
{
  __int64 result; // rax
  int v2; // [rsp+30h] [rbp+8h] BYREF
  int v3; // [rsp+34h] [rbp+Ch]
  int *v4; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    v3 = 0;
    v4 = &v2;
    v2 = 4;
    return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_4db47bc4c69a1c49130deff8029c98d1_>(
             &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
             &v4);
  }
  return result;
}
