/*
 * XREFs of ??$load_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x1803BB148
 * Callers:
 *     _lambda_7ea9a03264b81b304e80aaeb64eff6fc_::operator() @ 0x1803C36CC (_lambda_7ea9a03264b81b304e80aaeb64eff6fc_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x1803BD23C (--$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_stor.c)
 *     ?Stop@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803CB628 (-Stop@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?load_marshaled@cloud_store@wil@@AEAA?AVversioned_buffer@details@2@PEAUHSTRING__@@W4cloud_store_load_options@2@@Z @ 0x1803D4678 (-load_marshaled@cloud_store@wil@@AEAA-AVversioned_buffer@details@2@PEAUHSTRING__@@W4cloud_store_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_with_id<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 marshaled; // rax
  __int64 v8; // rcx
  _QWORD v10[3]; // [rsp+30h] [rbp-18h] BYREF

  marshaled = wil::cloud_store::load_marshaled(a1, v10);
  wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(v8, a2, marshaled, a4);
  if ( v10[0] )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10[0] + 16LL))(v10[0]);
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(a5);
  return a2;
}
