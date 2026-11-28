/*
 * XREFs of ??$save_with_id@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@AEAVSave@cloud_store_telemetry@details@1@@Z @ 0x180261210
 * Callers:
 *     _lambda_6443db940031a6dcd2367cfa638f1713_::operator() @ 0x180268FBC (_lambda_6443db940031a6dcd2367cfa638f1713_--operator().c)
 * Callees:
 *     ??$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x18025F740 (--$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr_t@UI.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1802659C0 (--0RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ??0versioned_buffer@details@wil@@QEAA@AEBV012@@Z @ 0x1802662EC (--0versioned_buffer@details@wil@@QEAA@AEBV012@@Z.c)
 *     ??0versioned_buffer@details@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@_K@Z @ 0x180266320 (--0versioned_buffer@details@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@_K@Z.c)
 *     ??1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x180268100 (--1RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18026ED74 (-Stop@-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?save_marshaled@cloud_store@wil@@AEAA?AVcloud_store_save_result@2@PEAUHSTRING__@@AEBVversioned_buffer@details@2@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1802794C4 (-save_marshaled@cloud_store@wil@@AEAA-AVcloud_store_save_result@2@PEAUHSTRING__@@AEBVversioned_b.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1802A4B68 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall wil::cloud_store::save_with_id<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  struct Windows::Storage::Streams::IBuffer **v9; // rax
  __int64 *v10; // rax
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v14; // [rsp+38h] [rbp-71h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-69h]
  __int64 v16; // [rsp+48h] [rbp-61h]
  _BYTE v17[24]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v18[128]; // [rsp+68h] [rbp-41h] BYREF
  char v19; // [rsp+110h] [rbp+67h] BYREF

  v16 = -2LL;
  wil::details::versioned_buffer::versioned_buffer(
    (wil::details::versioned_buffer *)&v14,
    (const struct wil::details::versioned_buffer *)(a3 + 120));
  if ( !v14 )
  {
    Windows::Data::Input::RadialControllerSettings::RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)v18);
    v9 = (struct Windows::Storage::Streams::IBuffer **)wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettings>(
                                                         a1,
                                                         (__int64)&v19,
                                                         (__int64)v18);
    v10 = (__int64 *)wil::details::versioned_buffer::versioned_buffer((wil::details::versioned_buffer *)v17, *v9, v15);
    v11 = *v10;
    *v10 = 0LL;
    v14 = v11;
    v15 = v10[1];
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v17);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v19);
    Windows::Data::Input::RadialControllerSettings::~RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)v18);
  }
  v12 = (_QWORD *)wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettings>(a1, (__int64)&v19, a3);
  wil::cloud_store::save_marshaled(a1, a2, a4, &v14, *v12);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v19);
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(a5);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v14);
  return a2;
}
