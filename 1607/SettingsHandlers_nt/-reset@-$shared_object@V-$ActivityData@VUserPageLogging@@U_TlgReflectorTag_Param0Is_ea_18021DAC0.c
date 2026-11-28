/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18021DAC0
 * Callers:
 *     ??$create@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@?$shared_object@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA_N$$QEAV?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@2@@Z @ 0x1801FD798 (--$create@V-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityB.c)
 *     ??1?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FF890 (--1-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ??4?$shared_object@V?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z @ 0x180201438 (--4-$shared_object@V-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$.c)
 *     ?Destroy@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18020486C (-Destroy@-$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvide.c)
 * Callees:
 *     ??1?$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VUserPageLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1801FFB48 (--1-$ActivityData@VUserPageLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Acti_ea_1801FFB48.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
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
        wil::ActivityBase<UserPageLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<UserPageLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)(v3 + 2));
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
