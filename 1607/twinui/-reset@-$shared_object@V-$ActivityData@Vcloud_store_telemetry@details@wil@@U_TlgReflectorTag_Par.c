/*
 * XREFs of ?reset@?$shared_object@V?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1803D5CC0
 * Callers:
 *     ??1?$shared_object@V?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAA@XZ @ 0x1803C1880 (--1-$shared_object@V-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0I.c)
 *     ??1Load@cloud_store_telemetry@details@wil@@QEAA@XZ @ 0x1803C2150 (--1Load@cloud_store_telemetry@details@wil@@QEAA@XZ.c)
 *     _lambda_7ea9a03264b81b304e80aaeb64eff6fc_::operator() @ 0x1803C36CC (_lambda_7ea9a03264b81b304e80aaeb64eff6fc_--operator().c)
 *     ?Destroy@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803C4D6C (-Destroy@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 * Callees:
 *     ??1?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803C0B04 (--1-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 */

void __fastcall wil::details::shared_object<wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(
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
        wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)(v3 + 2));
        operator delete((void *)v3);
      }
    }
    *a1 = 0LL;
  }
}
