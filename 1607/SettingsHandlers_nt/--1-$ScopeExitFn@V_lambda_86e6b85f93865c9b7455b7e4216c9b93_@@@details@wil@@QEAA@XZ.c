/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_86e6b85f93865c9b7455b7e4216c9b93_@@@details@wil@@QEAA@XZ @ 0x1801AFF24
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement_::_1_::dtor$0 @ 0x1801AC61B (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--DisableManagement_--_1_--dt.c)
 *     _SystemSettings::WorkplaceHandlers::CAccountEnthusiast::DeviceManagementWorker_::_1_::dtor$0 @ 0x1801B0483 (_SystemSettings--WorkplaceHandlers--CAccountEnthusiast--DeviceManagementWorker_--_1_--dtor$0.c)
 * Callees:
 *     ??$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@?$CSingletonHelper@UPenGestureActionChangedEventArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_6640fc61c1b66f34ece762adb396642f_@@@Z @ 0x1801BFD1C (--$_Notify@V_lambda_6640fc61c1b66f34ece762adb396642f_@@@-$CSingletonHelper@UPenGestureActionChan.c)
 */

__int64 __fastcall wil::details::ScopeExitFn<_lambda_86e6b85f93865c9b7455b7e4216c9b93_>::~ScopeExitFn<_lambda_86e6b85f93865c9b7455b7e4216c9b93_>(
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
    return SystemSettings::DataModel::CSingletonHelper<SystemSettings::PenSettings::PenGestureActionChangedEventArgs>::_Notify<_lambda_6640fc61c1b66f34ece762adb396642f_>(
             &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
             &v4);
  }
  return result;
}
