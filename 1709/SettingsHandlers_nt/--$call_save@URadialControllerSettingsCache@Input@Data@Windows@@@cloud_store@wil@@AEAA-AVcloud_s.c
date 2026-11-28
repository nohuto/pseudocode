/*
 * XREFs of ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x1801CFD2C
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_eb02e0150b802de6d4f2f71d508d0a7a__&___ptr64_::Run @ 0x1801D6A50 (wil--details--functor_wrapper_void__lambda_eb02e0150b802de6d4f2f71d508d0a7a__-___ptr64_--Run.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001CEE8 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x1800C8B34 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800C9558 (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?cloud_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800CF19C (-cloud_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Window.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800CFA20 (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1801D010C (--$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x1801D0764 (--$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr.c)
 *     ??$marshal@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@@Z @ 0x1801D0AB4 (--$marshal@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@cloud_s.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@XZ @ 0x1801D72DC (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_1801D72DC.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x1801D9DE4 (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 */

// Hidden C++ exception states: #wind=5
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 v9; // rcx
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rsi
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
  __int64 v27; // [rsp+68h] [rbp-29h] BYREF
  __int64 v28[2]; // [rsp+70h] [rbp-21h] BYREF
  HSTRING string[2]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v30; // [rsp+90h] [rbp-1h]
  __int64 v31[8]; // [rsp+98h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v33; // [rsp+E8h] [rbp+57h] BYREF
  __int64 *v34; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v35; // [rsp+100h] [rbp+6Fh]

  v35 = a4;
  v30 = -2LL;
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(v31, *(_QWORD *)(a3 + 16));
  v10 = *(_QWORD *)(a3 + 24);
  v31[1] = v10;
  v11 = v31[0];
  v12 = 0LL;
  if ( !v31[0] )
  {
    *(_OWORD *)string = 0LL;
    string[0] = (HSTRING)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Buyheadnode();
    v14 = (__int64 *)wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettingsCache>(v13, &v34, string);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(v28, *v14);
    v28[1] = v10;
    v11 = v28[0];
    v28[0] = 0LL;
    v31[0] = v11;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v28);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v34);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(string);
    operator delete(string[0]);
  }
  wil::cloud_store::marshal<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(v9, &v27, a3);
  v33 = 0LL;
  v34 = (__int64 *)*wil::details::shared_cloud_store_state::get_cloud_store(*(PSRWLOCK *)a1);
  v17 = (__int64 *)wil::cloud_store::get_type_name<Windows::Data::Input::RadialControllerSettingsCache>(v15, string);
  v20 = v33;
  v33 = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v20 + 16LL))(v20);
  v21 = v27;
  v28[0] = *v17;
  v22 = *(__int64 **)(a1 + 24);
  if ( v22 )
    v12 = *v22;
  v23 = *v34;
  v24 = wil::cloud_store::cloud_cloud_store_save_options(a6, v16, v18, v19);
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, __int64, int, __int64, __int64, __int64, __int64, struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult **))(v23 + 80))(
          v34,
          *(unsigned int *)(a1 + 16),
          v12,
          v28[0],
          v35,
          v24,
          v10,
          v11,
          a5,
          v21,
          &v33);
  if ( v25 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      872LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v25);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v33);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v33);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v27);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v31);
  return a2;
}
