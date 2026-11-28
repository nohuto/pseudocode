/*
 * XREFs of ??$call_save@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AVcloud_store_save_result@1@AEBV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUHSTRING__@@_KW4cloud_store_save_options@1@@Z @ 0x180211094
 * Callers:
 *     _lambda_c30d14f39c21b1a51818b24fa32dbde8_::operator() @ 0x180215D48 (_lambda_c30d14f39c21b1a51818b24fa32dbde8_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E600 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@Z @ 0x1800E2EA4 (--0cloud_store_save_result@wil@@QEAA@PEAUICloudStoreSaveResult@Cloud@Storage@Internal@Windows@@@.c)
 *     ?cloud_cloud_store_save_options@cloud_store@wil@@CA?AW4SaveOptions@Cloud@Storage@Internal@Windows@@W4cloud_store_save_options@2@@Z @ 0x1800EE348 (-cloud_cloud_store_save_options@cloud_store@wil@@CA-AW4SaveOptions@Cloud@Storage@Internal@Window.c)
 *     ?get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV?$com_ptr_t@UICloudStore@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@3@XZ @ 0x1800EF60C (-get_cloud_store@shared_cloud_store_state@details@wil@@QEAAAEBV-$com_ptr_t@UICloudStore@Cloud@St.c)
 *     ??$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@XZ @ 0x1802114F4 (--$get_type_name@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 *     ??$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@1@AEBURadialControllerSettingsCache@Input@Data@Windows@@@Z @ 0x180211E28 (--$marshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$com_ptr.c)
 *     ?_Buyheadnode@?$_Tree_alloc@$0A@U?$_Tree_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAX@2@XZ @ 0x180219820 (-_Buyheadnode@-$_Tree_alloc@$0A@U-$_Tree_base_types@U-$pair@$$CBV-$basic_string@GU-_ea_180219820.c)
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x18021C61C (-_Tidy@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URa.c)
 *     ??0?$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z @ 0x180246BC4 (--0-$CComPtrBase@UIUpdateSession@@@ATL@@IEAA@PEAUIUpdateSession@@@Z.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x18024DD1C (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=12
wil::cloud_store_save_result *__fastcall wil::cloud_store::call_save<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        wil::cloud_store_save_result *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 v9; // rcx
  __int64 v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r12
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rbx
  __int64 v18; // r8
  const char *v19; // r9
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v20; // rcx
  __int64 v21; // r13
  __int64 *v22; // rax
  __int64 v23; // rbx
  int v24; // eax
  int v25; // eax
  __int64 v27; // [rsp+68h] [rbp-29h] BYREF
  _QWORD v28[2]; // [rsp+70h] [rbp-21h] BYREF
  HSTRING string[3]; // [rsp+80h] [rbp-11h] BYREF
  __int64 v30; // [rsp+98h] [rbp+7h] BYREF
  __int64 v31; // [rsp+A0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+4Fh]
  struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *v33; // [rsp+E8h] [rbp+57h] BYREF
  __int64 *Ptr; // [rsp+F8h] [rbp+67h] BYREF
  __int64 v35; // [rsp+100h] [rbp+6Fh]

  v35 = a4;
  string[2] = (HSTRING)-2LL;
  ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(&v30, *(_QWORD *)(a3 + 16));
  v10 = *(_QWORD *)(a3 + 24);
  v31 = v10;
  v11 = v30;
  v12 = 0LL;
  if ( !v30 )
  {
    Ptr = (__int64 *)string;
    string[0] = 0LL;
    string[1] = 0LL;
    string[0] = (HSTRING)std::_Tree_alloc<0,std::_Tree_base_types<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>>::_Buyheadnode();
    v14 = (_QWORD *)wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettingsCache>(v13, &Ptr, string);
    ATL::CComPtrBase<IUpdateSession>::CComPtrBase<IUpdateSession>(v28, *v14);
    v28[1] = v10;
    v11 = v28[0];
    v28[0] = 0LL;
    v30 = v11;
    v31 = v10;
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(v28);
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&Ptr);
    std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Tidy(string);
    operator delete(string[0]);
  }
  wil::cloud_store::marshal<Windows::Data::Input::RadialControllerSettingsCache>(v9, &v27, a3);
  v33 = 0LL;
  Ptr = (__int64 *)wil::details::shared_cloud_store_state::get_cloud_store(*(RTL_SRWLOCK **)a1)->Ptr;
  v17 = (_QWORD *)wil::cloud_store::get_type_name<Windows::Data::Input::RadialControllerSettingsCache>(v15, string);
  v20 = v33;
  v33 = 0LL;
  if ( v20 )
    (*(void (__fastcall **)(struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult *))(*(_QWORD *)v20 + 16LL))(v20);
  v21 = v27;
  v28[0] = *v17;
  v22 = *(__int64 **)(a1 + 24);
  if ( v22 )
    v12 = *v22;
  v23 = *Ptr;
  v24 = wil::cloud_store::cloud_cloud_store_save_options(a6, v16, v18, v19);
  v25 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, _QWORD, __int64, int, __int64, __int64, __int64, __int64, struct Windows::Internal::Storage::Cloud::ICloudStoreSaveResult **))(v23 + 56))(
          Ptr,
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
      782LL,
      (__int64)"internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v25);
  if ( string[0] )
    WindowsDeleteString(string[0]);
  wil::cloud_store_save_result::cloud_store_save_result(a2, v33);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v33);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v27);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v30);
  return a2;
}
