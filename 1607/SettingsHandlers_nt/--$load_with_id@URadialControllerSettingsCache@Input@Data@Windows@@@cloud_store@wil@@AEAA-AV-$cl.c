/*
 * XREFs of ??$load_with_id@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@W4cloud_store_load_options@1@AEAVLoad@cloud_store_telemetry@details@1@@Z @ 0x18025EE28
 * Callers:
 *     _lambda_edf0f563334cb2f96c743ded25f1f789_::operator() @ 0x1802691FC (_lambda_edf0f563334cb2f96c743ded25f1f789_--operator().c)
 * Callees:
 *     ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBVversioned_buffer@details@1@W4cloud_store_load_options@1@@Z @ 0x180261E2C (--$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 *     ?Stop@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026ED74 (-Stop@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?load_marshaled@cloud_store@wil@@AEAA?AVversioned_buffer@details@2@PEAUHSTRING__@@W4cloud_store_load_options@2@@Z @ 0x180277A68 (-load_marshaled@cloud_store@wil@@AEAA-AVversioned_buffer@details@2@PEAUHSTRING__@@W4cloud_store_.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store::load_with_id<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 marshaled; // rax
  __int64 v8; // rcx
  _BYTE v10[24]; // [rsp+30h] [rbp-18h] BYREF

  marshaled = wil::cloud_store::load_marshaled(a1, v10);
  wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(v8, a2, marshaled, a4, 0, -2LL);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v10);
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(a5);
  return a2;
}
