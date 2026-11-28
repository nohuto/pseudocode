/*
 * XREFs of _lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f_ @ 0x180262DF0
 * Callers:
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x180273500 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_a5444def3f71658a4479e82f298a149f_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ??0?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180262FEC (--0-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180264F40 (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall lambda_a5444def3f71658a4479e82f298a149f_::_lambda_a5444def3f71658a4479e82f298a149f_(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rdx
  __int64 *v6; // r8
  __int64 v7; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  if ( a1 != a2 )
  {
    a1[1] = a2[1];
    a2[1] = 0LL;
    v4 = *a1;
    *a1 = *a2;
    *a2 = v4;
  }
  v5 = a1 + 2;
  v6 = a2 + 2;
  a1[2] = 0LL;
  a1[3] = 0LL;
  if ( a1 + 2 != a2 + 2 )
  {
    a1[3] = a2[3];
    a2[3] = 0LL;
    v7 = *v5;
    *v5 = *v6;
    *v6 = v7;
  }
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    a1 + 4,
    a2 + 4);
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 9,
    a2 + 9);
  a1[9] = (__int64)&wil::details::cloud_store_telemetry::Save::`vftable';
  return a1;
}
