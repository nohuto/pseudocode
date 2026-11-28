/*
 * XREFs of ??$call_save@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1801CFAF4
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_b3a45da064e3f0bca84daf9b9a0b9656__&___ptr64_::Run @ 0x1801D69D0 (wil--details--functor_wrapper_void__lambda_b3a45da064e3f0bca84daf9b9a0b9656__-___ptr64_--Run.c)
 * Callees:
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800C9558 (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?cloud_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800CF19C (-cloud_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Window.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800CFA20 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x1801BE4A8 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ??$get_type_name@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1801CFFB0 (--$get_type_name@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$unique.c)
 *     ??$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettings@Input@Data@Windows@@@Z @ 0x1801D05BC (--$marshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr_t@UI.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@@Z @ 0x1801D090C (--$marshal@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@cloud_store@.c)
 *     ??0RadialControllerSettings@Input@Data@Windows@@QEAA@XZ @ 0x1801D23AC (--0RadialControllerSettings@Input@Data@Windows@@QEAA@XZ.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9E00 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$.c)
 */

// Hidden C++ exception states: #wind=5
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 v9; // rcx
  HSTRING v10; // r12
  HSTRING v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 *v17; // rbx
  __int64 v18; // r8
  const char *v19; // r9
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v20; // rcx
  __int64 v21; // r13
  __int64 *v22; // rax
  __int64 v23; // rbx
  int v24; // eax
  int v25; // eax
  HSTRING string[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v30; // [rsp+90h] [rbp-78h]
  __int64 v31; // [rsp+98h] [rbp-70h]
  _BYTE v32[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v33[72]; // [rsp+C8h] [rbp-40h] BYREF
  void *v34; // [rsp+110h] [rbp+8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v36; // [rsp+168h] [rbp+60h] BYREF
  __int64 *v37; // [rsp+178h] [rbp+70h] BYREF
  __int64 v38; // [rsp+180h] [rbp+78h]

  v38 = a4;
  v31 = -2LL;
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(v29, *(_QWORD *)(a3 + 120));
  v10 = *(HSTRING *)(a3 + 128);
  v29[1] = (__int64)v10;
  v11 = (HSTRING)v29[0];
  v12 = 0LL;
  if ( !v29[0] )
  {
    Windows::Data::Input::RadialControllerSettings::RadialControllerSettings((Windows::Data::Input::RadialControllerSettings *)v32);
    v14 = (__int64 *)wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettings>(v13, &v37, v32);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(string, *v14);
    string[1] = v10;
    v11 = string[0];
    string[0] = 0LL;
    v29[0] = (__int64)v11;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)string);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v37);
    std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::_Tidy(&v34);
    operator delete(v34);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers((Windows::Data::Input::RadialControllerActionTriggers *)v33);
    std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)v32);
  }
  wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>(v9, &v28, a3);
  v36 = 0LL;
  v37 = (__int64 *)*wil::details::shared_cloud_store_state::get_cloud_store(*(PSRWLOCK *)a1);
  v17 = (__int64 *)wil::cloud_store::get_type_name<Windows::Data::Input::RadialControllerSettings>(v15, string);
  v20 = v36;
  v36 = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v20 + 16LL))(v20);
  v21 = v28;
  v30 = *v17;
  v22 = *(__int64 **)(a1 + 24);
  if ( v22 )
    v12 = *v22;
  v23 = *v37;
  v24 = wil::cloud_store::cloud_cloud_store_save_options(a6, v16, v18, v19);
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, __int64, int, HSTRING, HSTRING, __int64, __int64, struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult **))(v23 + 80))(
          v37,
          *(unsigned int *)(a1 + 16),
          v12,
          v30,
          v38,
          v24,
          v10,
          v11,
          a5,
          v21,
          &v36);
  if ( v25 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      872LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v25);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v36);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v36);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v28);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v29);
  return a2;
}
