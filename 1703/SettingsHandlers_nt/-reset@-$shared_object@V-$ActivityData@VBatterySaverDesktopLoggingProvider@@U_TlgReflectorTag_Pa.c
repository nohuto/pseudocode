/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800A2EFC
 * Callers:
 *     ??1UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAA@XZ @ 0x18009F31C (--1UsageDataQueryAllApps@BatterySaverSettingsDesktopTelemetryClass@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18009FE6C (-Destroy@-$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflector.c)
 * Callees:
 *     ??1?$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VBatterySaverDesktopLoggingProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18009F138 (--1-$ActivityData@VBatterySaverDesktopLoggingProvider@@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<BatterySaverDesktopLoggingProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(
        volatile signed __int32 **a1)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rdi

  v2 = *a1;
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *a1;
      if ( *a1 )
      {
        wil::ActivityBase<BatterySaverDesktopLoggingProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<BatterySaverDesktopLoggingProvider,_TlgReflectorTag_Param0IsProviderType>((__int64)(v3 + 2));
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
