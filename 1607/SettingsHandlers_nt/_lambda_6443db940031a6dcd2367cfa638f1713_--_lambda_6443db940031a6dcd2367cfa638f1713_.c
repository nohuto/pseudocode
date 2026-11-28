/*
 * XREFs of _lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713_ @ 0x180262C64
 * Callers:
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V?$allocator@V?$_Func_class@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@std@@@2@Vcloud_store_save_result@wil@@U_Nil@2@U62@U62@U62@U62@U62@U62@@std@@UEAAPEAV?$_Func_base@Vcloud_store_save_result@wil@@U_Nil@std@@U34@U34@U34@U34@U34@U34@@2@PEAX@Z @ 0x180273220 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_6443db940031a6dcd2367cfa638f1713_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ??0?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@@Z @ 0x180262FEC (--0-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x180264E90 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall lambda_6443db940031a6dcd2367cfa638f1713_::_lambda_6443db940031a6dcd2367cfa638f1713_(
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
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    a1 + 4,
    a2 + 4);
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 22,
    a2 + 22);
  a1[22] = (__int64)&wil::details::cloud_store_telemetry::Save::`vftable';
  return a1;
}
