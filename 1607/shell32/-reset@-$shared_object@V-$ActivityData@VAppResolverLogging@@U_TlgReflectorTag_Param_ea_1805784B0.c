/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1805784B0
 * Callers:
 *     ??1?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180571E60 (--1-$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180573E60 (-Destroy@-$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VAppResolverLogging@@$0A@$0A@$03U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180571E9C (--1-$ActivityData@VAppResolverLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$A_ea_180571E9C.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(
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
        wil::ActivityBase<AppResolverLogging,0,0,4,_TlgReflectorTag_Param0IsProviderType>::ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<AppResolverLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)(v3 + 2));
        CZeroInitNew::operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
