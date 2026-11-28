/*
 * XREFs of ??1?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803C0B04
 * Callers:
 *     ??1Load@cloud_store_telemetry@details@wil@@QEAA@XZ @ 0x1803C2150 (--1Load@cloud_store_telemetry@details@wil@@QEAA@XZ.c)
 *     _lambda_7ea9a03264b81b304e80aaeb64eff6fc_::operator() @ 0x1803C36CC (_lambda_7ea9a03264b81b304e80aaeb64eff6fc_--operator().c)
 *     __lambda_7ea9a03264b81b304e80aaeb64eff6fc_::operator()_::_1_::dtor$3 @ 0x1803C3863 (__lambda_7ea9a03264b81b304e80aaeb64eff6fc_--operator()_--_1_--dtor$3.c)
 *     ?reset@?$shared_object@V?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1803D5CC0 (-reset@-$shared_object@V-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Par.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180184DBC (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C81C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ @ 0x1803C72F0 (-Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  struct wil::details::cloud_store_telemetry *v2; // rax

  wil::details::shared_buffer::reset((void **)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free_0(*(void **)(a1 + 56));
    *(_BYTE *)(a1 + 64) = 0;
  }
  *(_QWORD *)(a1 + 56) = 0LL;
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v2 = wil::details::cloud_store_telemetry::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *(_DWORD *)a1 = 3;
}
