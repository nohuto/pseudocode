/*
 * XREFs of ??1?$_TlgActivityBase@V?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@$0EAAAAAAAAAAA@$04@@IEAA@XZ @ 0x1803C0E84
 * Callers:
 *     _wil::ActivityBase_wil::details::cloud_store_telemetry_1_70368744177664_5__TlgReflectorTag_Param0IsProviderType_::ActivityData_wil::details::cloud_store_telemetry__TlgReflectorTag_Param0IsProviderType_::_ActivityData_wil::details::cloud_store_telemetry__TlgReflectorTag_Param0IsProviderType__::_1_::dtor$0 @ 0x1803C0B68 (_wil--ActivityBase_wil--details--cloud_store_telemetry_1_70368744177664_5__TlgReflectorTag_Param.c)
 * Callees:
 *     ??$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C81C (--$_TlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ @ 0x1803C72F0 (-Instance@cloud_store_telemetry@details@wil@@KAPEAV123@XZ.c)
 */

void __fastcall _TlgActivityBase<wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>::~_TlgActivityBase<wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>,70368744177664,5>(
        _DWORD *a1)
{
  struct wil::details::cloud_store_telemetry *v2; // rax

  if ( *a1 == 1 )
  {
    *a1 = 2;
    v2 = wil::details::cloud_store_telemetry::Instance();
    _TlgWriteActivityAutoStop<70368744177664,5>(*((const struct _TlgProvider_t **)v2 + 1));
  }
  *a1 = 3;
}
