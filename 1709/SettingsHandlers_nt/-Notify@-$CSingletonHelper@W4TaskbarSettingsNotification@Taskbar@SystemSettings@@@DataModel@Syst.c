/*
 * XREFs of ?Notify@?$CSingletonHelper@W4TaskbarSettingsNotification@Taskbar@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4TaskbarSettingsNotification@Taskbar@3@@Z @ 0x1801B1434
 * Callers:
 *     ?SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_N@Z @ 0x1801B14F8 (-SetTaskbarSetting@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAAJW4TaskbarSettingId@23@_.c)
 * Callees:
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___ @ 0x180077C98 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--ContinuumSetting--ContinuumNoti.c)
 */

void __fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Taskbar::TaskbarSettingsNotification>::Notify(
        __int64 a1,
        unsigned int *a2)
{
  unsigned int *v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::ContinuumSetting::ContinuumNotifyType_::_Notify__lambda_5e7505f1dc719c32350de7e1f88812c1___(
    a1,
    &v2);
}
