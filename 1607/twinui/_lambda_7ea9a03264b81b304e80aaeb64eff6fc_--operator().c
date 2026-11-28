/*
 * XREFs of _lambda_7ea9a03264b81b304e80aaeb64eff6fc_::operator() @ 0x1803C36CC
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V?$allocator@V?$_Func_class@X_NU_Nil@std@@U12@U12@U12@U12@U12@@std@@@2@X_NU_Nil@2@U42@U42@U42@U42@U42@@std@@UEAAX$$QEA_N@Z @ 0x1803CD8D0 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_7ea9a03264b81b304e80aaeb64eff6fc_@@$0A@@std@@V-.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA?AV0123@$$QEAPEBD$$QEAI@Z @ 0x1803B6DBC (--$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA-AV0123@$$QEAPEBD$$QEAI@Z.c)
 *     ??$load_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x1803BB148 (--$load_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_s.c)
 *     ??1?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803C0B04 (--1-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@-.c)
 *     ??1?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1803C1580 (--1-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??R?$_Func_class@XW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@2@U_Nil@std@@U45@U45@U45@U45@@std@@QEBAXW4cloud_store_change_types@wil@@PEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@3@@Z @ 0x1803C3B18 (--R-$_Func_class@XW4cloud_store_change_types@wil@@PEAV-$cloud_store_data@URadialControllerSettin.c)
 *     ?Destroy@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803C4D6C (-Destroy@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     ?reset@?$shared_object@V?$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1803D5CC0 (-reset@-$shared_object@V-$ActivityData@Vcloud_store_telemetry@details@wil@@U_TlgReflectorTag_Par.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall lambda_7ea9a03264b81b304e80aaeb64eff6fc_::operator()(__int64 a1, char a2)
{
  unsigned int v3; // edi
  unsigned int v4; // ebx
  const char *v5; // rax
  _QWORD *v6; // r8
  wil *v7; // rcx
  unsigned int v8[3]; // [rsp+34h] [rbp-214h] BYREF
  const char *v9[4]; // [rsp+40h] [rbp-208h] BYREF
  _BYTE v10[144]; // [rsp+60h] [rbp-1E8h] BYREF
  void **v11; // [rsp+F0h] [rbp-158h] BYREF
  _BYTE v12[24]; // [rsp+F8h] [rbp-150h] BYREF
  int v13; // [rsp+110h] [rbp-138h]
  _BYTE v14[248]; // [rsp+128h] [rbp-120h] BYREF
  _BYTE v15[16]; // [rsp+220h] [rbp-28h] BYREF

  v9[2] = (const char *)-2LL;
  v9[1] = (const char *)a1;
  v3 = (a2 != 0) + 2;
  v4 = a2 != 0 ? 1 : 4;
  v8[1] = v4;
  try
  {
    v8[0] = (a2 != 0) + 2;
    v5 = (const char *)&qword_180782090;
    if ( (unsigned __int64)qword_1807820A8 >= 0x10 )
      v5 = (const char *)qword_180782090;
    v9[0] = v5;
    wil::details::cloud_store_telemetry::Load::Start<char const *,unsigned int>(
      (wil::details::cloud_store_telemetry::Load *)&v11,
      v9,
      v8);
    v6 = *(_QWORD **)(a1 + 16);
    if ( v6 )
      v6 = (_QWORD *)*v6;
    wil::cloud_store::load_with_id<Windows::Data::Input::RadialControllerSettings>(
      a1,
      (__int64)v10,
      (__int64)v6,
      v3,
      (__int64)&v11);
    std::_Func_class<void,enum wil::cloud_store_change_types,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings> *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::operator()(
      a1 + 32,
      v4,
      v10);
    wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>((Windows::Data::Input::RadialControllerActions *)v10);
    v11 = &wil::details::cloud_store_telemetry::Load::`vftable';
    wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v11);
    wil::details::shared_object<wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>>::reset(v15);
    wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<wil::details::cloud_store_telemetry,_TlgReflectorTag_Param0IsProviderType>((__int64)v14);
    if ( v13 )
      wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v12);
  }
  catch ( ... )
  {
    wil::ResultFromCaughtException(v7);
  }
}
