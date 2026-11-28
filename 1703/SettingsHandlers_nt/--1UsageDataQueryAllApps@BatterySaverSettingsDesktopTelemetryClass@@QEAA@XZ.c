/*
 * XREFs of ??1UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAA@XZ @ 0x18009F31C
 * Callers:
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x1800A231C (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z.c)
 *     _SystemSettings::DataModel::CBatterySaverUsageDataSingleton::UpdateQuery_::_1_::dtor$0 @ 0x1800A242F (_SystemSettings--DataModel--CBatterySaverUsageDataSingleton--UpdateQuery_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009F138 (--1-$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ?Destroy@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009FE6C (-Destroy@-$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflector.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A22B0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?reset@?$shared_object@V?$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800A2EFC (-reset@-$shared_object@V-$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Pa.c)
 */

void __fastcall BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps::~UsageDataQueryAllApps(
        BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps *this)
{
  *(_QWORD *)this = &BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps::`vftable';
  wil::ActivityBase<BatterySaverDesktopLoggingProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::details::shared_object<wil::ActivityBase<BatterySaverDesktopLoggingProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((char *)this + 304);
  wil::ActivityBase<BatterySaverDesktopLoggingProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)this + 56);
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((BatterySaverSettingsDesktopTelemetryClass::UsageDataQueryAllApps *)((char *)this + 8));
}
