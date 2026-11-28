/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C7810
 * Callers:
 *     ??$create@V?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA_N$$QEAV?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x1800B8EE8 (--$create@V-$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ??1?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BA2C8 (--1-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ??4?$shared_object@V?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x1800BB110 (--4-$shared_object@V-$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?Destroy@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BCC4C (-Destroy@-$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0Is.c)
 * Callees:
 *     ??1?$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VDisplaySettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BA410 (--1-$ActivityData@VDisplaySettingsLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBa.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplaySettingsLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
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
        wil::ActivityBase<DisplaySettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<DisplaySettingsLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<DisplaySettingsLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)(v3 + 2));
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
