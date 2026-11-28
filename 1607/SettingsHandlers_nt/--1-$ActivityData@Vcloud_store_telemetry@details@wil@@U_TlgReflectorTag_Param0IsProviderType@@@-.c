/*
 * XREFs of ??1?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180266544
 * Callers:
 *     ??1?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802664EC (--1-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?reset@?$shared_object@V?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802792B8 (-reset@-$shared_object@V-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Par.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18007D450 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B8D70 (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ @ 0x18026C204 (-Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  struct wil::details::cloud_store_telemetry *v2; // rax

  wil::details::shared_buffer::reset((void **)(a1 + 224));
  if ( *(_BYTE *)(a1 + 64) )
  {
    free(*(void **)(a1 + 56));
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
