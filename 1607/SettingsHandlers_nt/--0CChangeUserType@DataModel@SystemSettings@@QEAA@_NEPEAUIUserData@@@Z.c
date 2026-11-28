/*
 * XREFs of ??0CChangeUserType@DataModel@SystemSettings@@QEAA@_NEPEAUIUserData@@@Z @ 0x1801FE4D4
 * Callers:
 *     ??$Make@VCChangeUserType@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCChangeUserType@DataModel@SystemSettings@@@12@AEA_NAEAEAEAPEAUIUserData@@@Z @ 0x1801FBA3C (--$Make@VCChangeUserType@DataModel@SystemSettings@@AEA_NAEAEAEAPEAUIUserData@@@Details@WRL@Micro.c)
 * Callees:
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x1800554A8 (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18005E1CC (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801D7FFC (-Register@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ??$Initialize@UIUserData@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIUserData@@@Z @ 0x1801FB0CC (--$Initialize@UIUserData@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QEAAJPEAUIU.c)
 */

// Hidden C++ exception states: #wind=3
SystemSettings::DataModel::CChangeUserType *__fastcall SystemSettings::DataModel::CChangeUserType::CChangeUserType(
        SystemSettings::DataModel::CChangeUserType *this,
        char a2,
        char a3,
        struct IUserData *a4)
{
  __int64 v8; // rcx

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 28) = (char *)this + 216;
  *((_QWORD *)this + 27) = (char *)this + 216;
  *(_QWORD *)this = &SystemSettings::DataModel::CChangeUserType::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CAccountPictureCamera::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CAddExclusion::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CSetupPicturePassword::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::Taskbar::CustomizeTaskbarHelpLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 26) = &SystemSettings::DataModel::CAddDomainAccount::`vftable';
  Windows::Internal::GitPtr::GitPtr((SystemSettings::DataModel::CChangeUserType *)((char *)this + 240));
  *((_QWORD *)this + 32) = 0LL;
  *((_BYTE *)this + 264) = a2;
  *((_BYTE *)this + 265) = a3;
  *((_QWORD *)this + 34) = &SystemSettings::DataModel::CAdminFlowResizeHelper::`vftable';
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Initialize<IUserData>((__int64)this + 240, (__int64)a4);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Register(
    v8,
    (__int64)this + 208);
  return this;
}
