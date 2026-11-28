/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18008A3A0
 * Callers:
 *     ?OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z @ 0x180027D8C (-OnLifecycleEvent@TileDataLayerListener@@AEAAJPEAUIApplicationLifecycleEvent@@@Z.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800AA668 (-Destroy@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800AA6D0 (--1-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C4A6C (-Destroy@-$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     ??$create@V?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA_N$$QEAV?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x180571BB0 (--$create@V-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderTy_ea_180571BB0.c)
 *     ??4?$shared_object@V?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x1805720FC (--4-$shared_object@V-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsP_ea_1805720FC.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800A82E4 (--1-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A_ea_1800A82E4.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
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
        wil::ActivityBase<AppResolverLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>(v3 + 2);
        CZeroInitNew::operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
